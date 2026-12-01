#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JHJEJKJLAGI.h"

class HBKEMNFCCNJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PDFOBDPAKKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F730780)
#define PDFOBDPAKKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F730940)
#define PDFOBDPAKKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F730930)
#define PDFOBDPAKKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F7309B0)
#define PDFOBDPAKKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F730740)
#define PDFOBDPAKKI__CTOR_OFFSET UNITYSDK_OFFSET(0x1F730990)

inline static constexpr unsigned int PDFOBDPAKKI_TypeDefinitionIndex = 13105;

class PDFOBDPAKKI
{
public:
	::JHJEJKJLAGI KCEHKENCMFF; // 0x20
	::Il2CppArray<::HBKEMNFCCNJ*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFOBDPAKKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFOBDPAKKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PDFOBDPAKKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFOBDPAKKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDFOBDPAKKI_HLAKNAIHFME_OFFSET))(this);
	}

	::HBKEMNFCCNJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HBKEMNFCCNJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PDFOBDPAKKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
