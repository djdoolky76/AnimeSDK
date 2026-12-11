#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace miHoYo::HYG::Dyeing { class HairAssetData; }

#define B7C1C10D8ECC95E1_E03CEC4625C2F462_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAF46E60)
#define B7C1C10D8ECC95E1_E03CEC4625C2F462_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAF46ED0)
#define B7C1C10D8ECC95E1_E03CEC4625C2F462_INVOKE_OFFSET UNITYSDK_OFFSET(0xAF46E50)
#define B7C1C10D8ECC95E1_E03CEC4625C2F462__CTOR_OFFSET UNITYSDK_OFFSET(0xAF46DE0)

inline static constexpr unsigned int B7C1C10D8ECC95E1_E03CEC4625C2F462_TypeDefinitionIndex = 5610;

class B7C1C10D8ECC95E1_E03CEC4625C2F462 : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_E03CEC4625C2F462__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 F1F319980FADE31B, ::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*&))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_E03CEC4625C2F462_INVOKE_OFFSET))(this, F1F319980FADE31B, AB86B43DFE29D347);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 F1F319980FADE31B, ::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Dyeing::HairAssetData*&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_E03CEC4625C2F462_BEGININVOKE_OFFSET))(this, F1F319980FADE31B, AB86B43DFE29D347, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::miHoYo::HYG::Dyeing::HairAssetData*& AB86B43DFE29D347, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Dyeing::HairAssetData*&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_E03CEC4625C2F462_ENDINVOKE_OFFSET))(this, AB86B43DFE29D347, EA4F97DD668BF1E6);
	}
};
