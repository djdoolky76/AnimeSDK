#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/Foundation/Unreal/FGameplayTagContainer.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define FGJJJLBDCAA_CLNCJNKFBPO_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14045120)
#define FGJJJLBDCAA_CLNCJNKFBPO_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x140451D0)
#define FGJJJLBDCAA_CLNCJNKFBPO_INVOKE_OFFSET UNITYSDK_OFFSET(0x14044DD0)
#define FGJJJLBDCAA_CLNCJNKFBPO__CTOR_OFFSET UNITYSDK_OFFSET(0x14044DC0)

inline static constexpr unsigned int FGJJJLBDCAA_CLNCJNKFBPO_TypeDefinitionIndex = 90662;

class FGJJJLBDCAA_CLNCJNKFBPO : public ::System::MulticastDelegate
{
public:
	::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_CLNCJNKFBPO__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
	}

	::System::Void Invoke(::Foundation::Unreal::FGameplayTagContainer& NKFLCAMMOIP, ::Foundation::Unreal::FGameplayTagContainer& EDCPNFACDLI, ::Foundation::Unreal::FGameplayTagContainer& DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_CLNCJNKFBPO_INVOKE_OFFSET))(this, NKFLCAMMOIP, EDCPNFACDLI, DFAEJKIBHIJ);
	}

	::System::IAsyncResult* BeginInvoke(::Foundation::Unreal::FGameplayTagContainer& NKFLCAMMOIP, ::Foundation::Unreal::FGameplayTagContainer& EDCPNFACDLI, ::Foundation::Unreal::FGameplayTagContainer& DFAEJKIBHIJ, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
	{
		return ((::System::IAsyncResult*(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_CLNCJNKFBPO_BEGININVOKE_OFFSET))(this, NKFLCAMMOIP, EDCPNFACDLI, DFAEJKIBHIJ, FBOBPCBMJCP, NHFGOAFILOJ);
	}

	::System::Void EndInvoke(::Foundation::Unreal::FGameplayTagContainer& NKFLCAMMOIP, ::Foundation::Unreal::FGameplayTagContainer& EDCPNFACDLI, ::Foundation::Unreal::FGameplayTagContainer& DFAEJKIBHIJ, ::System::IAsyncResult* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&, ::Foundation::Unreal::FGameplayTagContainer&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + FGJJJLBDCAA_CLNCJNKFBPO_ENDINVOKE_OFFSET))(this, NKFLCAMMOIP, EDCPNFACDLI, DFAEJKIBHIJ, FEJGHKDKIIL);
	}
};
