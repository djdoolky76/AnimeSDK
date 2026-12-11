#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define B7C1C10D8ECC95E1_AEC3F47D4083EDEC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0xAF46D10)
#define B7C1C10D8ECC95E1_AEC3F47D4083EDEC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0xAF46DB0)
#define B7C1C10D8ECC95E1_AEC3F47D4083EDEC_INVOKE_OFFSET UNITYSDK_OFFSET(0xAF46CF0)
#define B7C1C10D8ECC95E1_AEC3F47D4083EDEC__CTOR_OFFSET UNITYSDK_OFFSET(0xAF46C80)

inline static constexpr unsigned int B7C1C10D8ECC95E1_AEC3F47D4083EDEC_TypeDefinitionIndex = 5609;

class B7C1C10D8ECC95E1_AEC3F47D4083EDEC : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_AEC3F47D4083EDEC__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
	}

	::System::Boolean Invoke(::System::UInt32 F1F319980FADE31B, ::System::UInt32& F49910590D487066, ::System::Boolean& A02BA95074203AEA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32&, ::System::Boolean&))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_AEC3F47D4083EDEC_INVOKE_OFFSET))(this, F1F319980FADE31B, F49910590D487066, A02BA95074203AEA);
	}

	::System::IAsyncResult* BeginInvoke(::System::UInt32 F1F319980FADE31B, ::System::UInt32& F49910590D487066, ::System::Boolean& A02BA95074203AEA, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::System::UInt32, ::System::UInt32&, ::System::Boolean&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_AEC3F47D4083EDEC_BEGININVOKE_OFFSET))(this, F1F319980FADE31B, F49910590D487066, A02BA95074203AEA, B3D271288425E9AB, A3EF192D4A4811CA);
	}

	::System::Boolean EndInvoke(::System::UInt32& F49910590D487066, ::System::Boolean& A02BA95074203AEA, ::System::IAsyncResult* EA4F97DD668BF1E6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32&, ::System::Boolean&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + B7C1C10D8ECC95E1_AEC3F47D4083EDEC_ENDINVOKE_OFFSET))(this, F49910590D487066, A02BA95074203AEA, EA4F97DD668BF1E6);
	}
};
