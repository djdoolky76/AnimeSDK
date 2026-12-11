#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/GCHandle.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define AKMEMBANKLOADER_ALLOCATEALIGNEDBUFFER_OFFSET UNITYSDK_OFFSET(0x6181AE0)
#define AKMEMBANKLOADER_DOLOADBANK_OFFSET UNITYSDK_OFFSET(0x6181FD0)
#define AKMEMBANKLOADER_LOADFILE_OFFSET UNITYSDK_OFFSET(0x6181A80)
#define AKMEMBANKLOADER_LOADLOCALIZEDBANK_OFFSET UNITYSDK_OFFSET(0x6181E60)
#define AKMEMBANKLOADER_LOADNONLOCALIZEDBANK_OFFSET UNITYSDK_OFFSET(0x6181F30)
#define AKMEMBANKLOADER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6181D10)
#define AKMEMBANKLOADER_START_OFFSET UNITYSDK_OFFSET(0x6181E40)
#define AKMEMBANKLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x6181E10)

inline static constexpr unsigned int AkMemBankLoader_TypeDefinitionIndex = 60236;

class AkMemBankLoader : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 WaitMs = 0x32; // 0x0
	// static const ::System::Int64 AK_BANK_PLATFORM_DATA_ALIGNMENT = 0x10; // 0x0
	// static const ::System::Int64 AK_BANK_PLATFORM_DATA_ALIGNMENT_MASK = 0xF; // 0x0
	::System::String* bankName; // 0x20
	::System::Boolean isLocalizedBank; // 0x28
	::System::Byte _padding0[0x7];
	::System::String* m_bankPath; // 0x30
	::System::UInt32 ms_bankID; // 0x38
	::System::Byte _padding1[0x4];
	::System::IntPtr ms_pInMemoryBankPtr; // 0x40
	::System::Runtime::InteropServices::GCHandle ms_pinnedArray; // 0x48
	::UnityEngine::Networking::UnityWebRequest* ms_www; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* LoadFile()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_LOADFILE_OFFSET))(this);
	}

	::System::UInt32 AllocateAlignedBuffer(::Il2CppArray<::System::Byte>* AB86B43DFE29D347)
	{
		return ((::System::UInt32(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_ALLOCATEALIGNEDBUFFER_OFFSET))(this, AB86B43DFE29D347);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_ONDESTROY_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_START_OFFSET))(this);
	}

	::System::Void LoadLocalizedBank(::System::String* AAE124F4C1949859)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_LOADLOCALIZEDBANK_OFFSET))(this, AAE124F4C1949859);
	}

	::System::Void DoLoadBank(::System::String* A52A81AF17375717)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_DOLOADBANK_OFFSET))(this, A52A81AF17375717);
	}

	::System::Void LoadNonLocalizedBank(::System::String* AAE124F4C1949859)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AKMEMBANKLOADER_LOADNONLOCALIZEDBANK_OFFSET))(this, AAE124F4C1949859);
	}
};
