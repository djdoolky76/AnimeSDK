#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CHLPDHACFHM.h"
#include "unitysdk/HKIGKMOMLAE.h"
#include "unitysdk/System/Object.h"

class COMHENBGLFI;
class ODONPCDAJAC;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EGCNIHBPICC_BNMDAEMNKGN_OFFSET UNITYSDK_OFFSET(0x17CE65B0)
#define EGCNIHBPICC_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x17CE6B00)
#define EGCNIHBPICC_CPHJMDDLAMD_OFFSET UNITYSDK_OFFSET(0x17CE6CB0)
#define EGCNIHBPICC_EAPDDNMEOLD_OFFSET UNITYSDK_OFFSET(0x17CE5E60)
#define EGCNIHBPICC_HFMNCOKDGPL_OFFSET UNITYSDK_OFFSET(0x17CE55A0)
#define EGCNIHBPICC_JGMHJJKLLJO_OFFSET UNITYSDK_OFFSET(0x17CE6A50)
#define EGCNIHBPICC_KEHOILMKIEE_OFFSET UNITYSDK_OFFSET(0x17CE6C60)
#define EGCNIHBPICC_PDAGLIECNBH_OFFSET UNITYSDK_OFFSET(0x17CE6D00)
#define EGCNIHBPICC_PGHBCCKOJIP_OFFSET UNITYSDK_OFFSET(0x17CE5720)
#define EGCNIHBPICC__CTOR_OFFSET UNITYSDK_OFFSET(0x17CE5590)

inline static constexpr unsigned int EGCNIHBPICC_TypeDefinitionIndex = 54877;

class EGCNIHBPICC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::COMHENBGLFI*>* PODMBAIIDND; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Int32>* HMHKPEMHOND; // 0x18
	::System::Collections::Generic::HashSet_1<::HKIGKMOMLAE>* NAHOAICOLAI; // 0x20
	::System::Action_3<::System::Int32, ::System::Int32, ::System::Int32>* HCKAIMEPFDO; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* PANGHGCBIFD; // 0x30
	::System::Boolean GJAJLMAANBG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCNIHBPICC__CTOR_OFFSET))(this);
	}

	::System::Boolean HFMNCOKDGPL(::System::Int32 MCJDNLPDFGB, ::System::Int32 BNAKFKHPKDO, ::System::Int32 DFAEJKIBHIJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EGCNIHBPICC_HFMNCOKDGPL_OFFSET))(this, MCJDNLPDFGB, BNAKFKHPKDO, DFAEJKIBHIJ);
	}

	::System::Void PGHBCCKOJIP(::CHLPDHACFHM PKHKPBLHCIE, ::ODONPCDAJAC* GFMNNANNPDJ, ::System::Action_3<::System::Int32, ::System::Int32, ::System::Int32>* LPCKPEGPBLJ)
	{
		return ((::System::Void(*)(::PVOID, ::CHLPDHACFHM, ::ODONPCDAJAC*, ::System::Action_3<::System::Int32, ::System::Int32, ::System::Int32>*))((::PBYTE)hIl2Cpp + EGCNIHBPICC_PGHBCCKOJIP_OFFSET))(this, PKHKPBLHCIE, GFMNNANNPDJ, LPCKPEGPBLJ);
	}

	::System::Boolean BNMDAEMNKGN(::System::Collections::Generic::List_1<::System::Int32>*& LODNOLNAPNO, ::System::Int32& KPCNGFHHAOE, ::HKIGKMOMLAE MCJDNLPDFGB, ::System::Int32 BNAKFKHPKDO, ::System::Int32 DFAEJKIBHIJ, ::System::Boolean AOGDJPKGBEH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*&, ::System::Int32&, ::HKIGKMOMLAE, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + EGCNIHBPICC_BNMDAEMNKGN_OFFSET))(this, LODNOLNAPNO, KPCNGFHHAOE, MCJDNLPDFGB, BNAKFKHPKDO, DFAEJKIBHIJ, AOGDJPKGBEH);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCNIHBPICC_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Int32 KEHOILMKIEE(::System::UInt64 GEHDOPIANBD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EGCNIHBPICC_KEHOILMKIEE_OFFSET))(this, GEHDOPIANBD);
	}

	::System::Void EAPDDNMEOLD(::CHLPDHACFHM PKHKPBLHCIE, ::ODONPCDAJAC* GFMNNANNPDJ)
	{
		return ((::System::Void(*)(::PVOID, ::CHLPDHACFHM, ::ODONPCDAJAC*))((::PBYTE)hIl2Cpp + EGCNIHBPICC_EAPDDNMEOLD_OFFSET))(this, PKHKPBLHCIE, GFMNNANNPDJ);
	}

	::System::Void PDAGLIECNBH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGCNIHBPICC_PDAGLIECNBH_OFFSET))(this);
	}

	::System::UInt64 JGMHJJKLLJO(::System::Int32 PFBICBCKCBL, ::System::Int32 MBMAMLBDEMD)
	{
		return ((::System::UInt64(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EGCNIHBPICC_JGMHJJKLLJO_OFFSET))(this, PFBICBCKCBL, MBMAMLBDEMD);
	}

	::System::Int32 CPHJMDDLAMD(::System::UInt64 GEHDOPIANBD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EGCNIHBPICC_CPHJMDDLAMD_OFFSET))(this, GEHDOPIANBD);
	}
};
