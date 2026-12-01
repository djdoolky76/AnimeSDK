#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HCLCEEDHKLM_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x18BF8A60)
#define HCLCEEDHKLM_MAJABCPALLJ_OFFSET UNITYSDK_OFFSET(0x18BF8E70)
#define HCLCEEDHKLM_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x18BF8DE0)
#define HCLCEEDHKLM_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x18BF9020)
#define HCLCEEDHKLM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x18BF8C20)
#define HCLCEEDHKLM__CTOR_OFFSET UNITYSDK_OFFSET(0x18BF89A0)

inline static constexpr unsigned int HCLCEEDHKLM_TypeDefinitionIndex = 92203;

class HCLCEEDHKLM : public ::BMPFLKNALGA
{
public:
	::System::Int32 BJNMIBCIOKC; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + HCLCEEDHKLM__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLCEEDHKLM_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLCEEDHKLM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLCEEDHKLM_MJANMCIGDEN_OFFSET))(this);
	}

	::System::Void MAJABCPALLJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + HCLCEEDHKLM_MAJABCPALLJ_OFFSET))(this, JKPKOLGAMFD);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCLCEEDHKLM_MMLFDLGIPOM_OFFSET))(this);
	}
};
