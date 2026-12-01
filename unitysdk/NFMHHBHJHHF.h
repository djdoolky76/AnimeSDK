#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMPFLKNALGA.h"
#include "unitysdk/FMKFFJODGPN.h"

namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NFMHHBHJHHF_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x16AE7130)
#define NFMHHBHJHHF_FOCIKFCHLDN_OFFSET UNITYSDK_OFFSET(0x16AE6F90)
#define NFMHHBHJHHF_MJANMCIGDEN_OFFSET UNITYSDK_OFFSET(0x16AE73C0)
#define NFMHHBHJHHF_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16AE7190)
#define NFMHHBHJHHF_OGHJJFCNOHG_OFFSET UNITYSDK_OFFSET(0x16AE7220)
#define NFMHHBHJHHF__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE6F50)

inline static constexpr unsigned int NFMHHBHJHHF_TypeDefinitionIndex = 54188;

class NFMHHBHJHHF : public ::BMPFLKNALGA
{
public:
	::System::Int32 BCIHELAHKAI; // 0x38

	::System::Void _ctor(::System::Int32 POEGBGEFHLK, ::FMKFFJODGPN EDLHIBBHHIK, ::System::Int32 BANNDHOFDJG, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FMKFFJODGPN, ::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>*))((::PBYTE)hIl2Cpp + NFMHHBHJHHF__CTOR_OFFSET))(this, POEGBGEFHLK, EDLHIBBHHIK, BANNDHOFDJG, JKPKOLGAMFD);
	}

	::System::Void FOCIKFCHLDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMHHBHJHHF_FOCIKFCHLDN_OFFSET))(this);
	}

	::System::Void APNOPDLLKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMHHBHJHHF_APNOPDLLKKA_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMHHBHJHHF_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void OGHJJFCNOHG(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + NFMHHBHJHHF_OGHJJFCNOHG_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void MJANMCIGDEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFMHHBHJHHF_MJANMCIGDEN_OFFSET))(this);
	}
};
