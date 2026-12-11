#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

class F63EA244733699B3;
namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define E4BA4893F971B1C2_F851AA928EB42648_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xB084E50)
#define E4BA4893F971B1C2_F851AA928EB42648_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xB084E70)
#define E4BA4893F971B1C2_F851AA928EB42648_INVOKE_OFFSET UNITYSDK_OFFSET(0xB084E40)
#define E4BA4893F971B1C2_F851AA928EB42648__CTOR_OFFSET UNITYSDK_OFFSET(0xB084D20)

inline static constexpr unsigned int E4BA4893F971B1C2_F851AA928EB42648_TypeDefinitionIndex = 6107;

class E4BA4893F971B1C2_F851AA928EB42648 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + E4BA4893F971B1C2_F851AA928EB42648__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Void Invoke(::F63EA244733699B3* EACB144FB69A1BB1)
	{
		return ((::System::Void(*)(::PVOID, ::F63EA244733699B3*))((::PBYTE)hIl2Cpp + E4BA4893F971B1C2_F851AA928EB42648_INVOKE_OFFSET))(this, EACB144FB69A1BB1);
	}

	::System::IAsyncResult* BeginInvoke(::F63EA244733699B3* EACB144FB69A1BB1, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::F63EA244733699B3*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + E4BA4893F971B1C2_F851AA928EB42648_BEGININVOKE_OFFSET))(this, EACB144FB69A1BB1, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + E4BA4893F971B1C2_F851AA928EB42648_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
	}
};
