#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LHBBGIKFPAJ_MCGLOBFPKCN.h"
#include "unitysdk/System/Object.h"

class LHBBGIKFPAJ;
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define LJKIGJOAHMI_ALOAIFLIBNO_OFFSET UNITYSDK_OFFSET(0x1E556BC0)
#define LJKIGJOAHMI_EFJMLBCCMGB_OFFSET UNITYSDK_OFFSET(0x1E556DB0)
#define LJKIGJOAHMI_EPCEJLIMCLG_OFFSET UNITYSDK_OFFSET(0x1E5567F0)
#define LJKIGJOAHMI_JEOIAFBLMHG_OFFSET UNITYSDK_OFFSET(0x1E533310)
#define LJKIGJOAHMI_KLDNMNGHNMH_OFFSET UNITYSDK_OFFSET(0x1E557050)
#define LJKIGJOAHMI_KLJBAJAMGJP_OFFSET UNITYSDK_OFFSET(0x1E556FB0)
#define LJKIGJOAHMI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E5573D0)

inline static constexpr unsigned int LJKIGJOAHMI_TypeDefinitionIndex = 35671;

class LJKIGJOAHMI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Stack_1<::LHBBGIKFPAJ*>** StaticGet_IPJCHFGKOLG()
	{
		return (::System::Collections::Generic::Stack_1<::LHBBGIKFPAJ*>**)Il2CppClass::FromTypeDefinitionIndex(LJKIGJOAHMI_TypeDefinitionIndex)->GetStaticField(0x2BAD0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LJKIGJOAHMI__CCTOR_OFFSET))();
	}

	static ::System::Boolean KLJBAJAMGJP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LJKIGJOAHMI_KLJBAJAMGJP_OFFSET))();
	}

	static ::LHBBGIKFPAJ_MCGLOBFPKCN JEOIAFBLMHG()
	{
		return ((::LHBBGIKFPAJ_MCGLOBFPKCN(*)())((::PBYTE)hIl2Cpp + LJKIGJOAHMI_JEOIAFBLMHG_OFFSET))();
	}

	static ::System::Void EPCEJLIMCLG(::LHBBGIKFPAJ*& FHOGIGCMPAP)
	{
		return ((::System::Void(*)(::LHBBGIKFPAJ*&))((::PBYTE)hIl2Cpp + LJKIGJOAHMI_EPCEJLIMCLG_OFFSET))(FHOGIGCMPAP);
	}

	static ::System::Void ALOAIFLIBNO(::LHBBGIKFPAJ*& FHOGIGCMPAP)
	{
		return ((::System::Void(*)(::LHBBGIKFPAJ*&))((::PBYTE)hIl2Cpp + LJKIGJOAHMI_ALOAIFLIBNO_OFFSET))(FHOGIGCMPAP);
	}

	static ::System::Void KLDNMNGHNMH(::LHBBGIKFPAJ*& FHOGIGCMPAP)
	{
		return ((::System::Void(*)(::LHBBGIKFPAJ*&))((::PBYTE)hIl2Cpp + LJKIGJOAHMI_KLDNMNGHNMH_OFFSET))(FHOGIGCMPAP);
	}

	static ::System::Void EFJMLBCCMGB(::LHBBGIKFPAJ*& FHOGIGCMPAP)
	{
		return ((::System::Void(*)(::LHBBGIKFPAJ*&))((::PBYTE)hIl2Cpp + LJKIGJOAHMI_EFJMLBCCMGB_OFFSET))(FHOGIGCMPAP);
	}
};
