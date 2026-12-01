#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

class NDKJIHGIPPC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ENCEOMENPCM_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x156DAAF0)
#define ENCEOMENPCM_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x156DA930)
#define ENCEOMENPCM_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x156DAD00)
#define ENCEOMENPCM_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x156DABE0)
#define ENCEOMENPCM_MMLFDLGIPOM_OFFSET UNITYSDK_OFFSET(0x156DAC70)
#define ENCEOMENPCM_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x156DAA90)
#define ENCEOMENPCM__CTOR_OFFSET UNITYSDK_OFFSET(0x156DA8F0)

inline static constexpr unsigned int ENCEOMENPCM_TypeDefinitionIndex = 79702;

class ENCEOMENPCM : public ::BMPFLKNALGA
{
public:
	::NDKJIHGIPPC* JABBICBNLAD; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + ENCEOMENPCM__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void MMLFDLGIPOM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_MMLFDLGIPOM_OFFSET))(this);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENCEOMENPCM_MJANMCIGDEN_OFFSET))(this);
	}
};
