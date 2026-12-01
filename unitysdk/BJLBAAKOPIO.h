#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/AGLBCMHAOAA.h"
#include "unitysdk/HJHLKPJBOPK.h"
#include "unitysdk/LPNPDLIAEEA.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BJLBAAKOPIO_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x114EAA50)
#define BJLBAAKOPIO_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x114EAD80)
#define BJLBAAKOPIO_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x114EA970)
#define BJLBAAKOPIO_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x114EAE10)
#define BJLBAAKOPIO_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x114EA890)
#define BJLBAAKOPIO__CCTOR_OFFSET UNITYSDK_OFFSET(0x114EA9C0)
#define BJLBAAKOPIO__CTOR_OFFSET UNITYSDK_OFFSET(0x114EAA40)

inline static constexpr unsigned int BJLBAAKOPIO_TypeDefinitionIndex = 91006;

class BJLBAAKOPIO : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xCC; // 0x0
	::System::String* GHEHMFCGJAD; // 0x48
	::System::Action* IODBELDJDEO; // 0x50
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* OAKHMBNELFH; // 0x58
	::System::Boolean OIABMIMLIJE; // 0x60
	::System::Byte _padding0[0x3];
	::System::Int32 AMAMFDJDMMH; // 0x64
	::System::Single DHFKIBLFLGE; // 0x68
	::HJHLKPJBOPK KKFAPPPHCHH; // 0x6C
	::AGLBCMHAOAA BHGCBJOEDNB; // 0x70
	::System::Single KDGFKIHDDGJ; // 0x74
	::LPNPDLIAEEA AHCKFHMBKFA; // 0x78
	::System::Single DGCFDKOODDN; // 0x7C
	::System::Single BCKOCMHNINJ; // 0x80
	::System::Single HFEACPEGILJ; // 0x84

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BJLBAAKOPIO__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLBAAKOPIO__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLBAAKOPIO_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLBAAKOPIO_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* PNMFOKAHPHG, ::AGLBCMHAOAA KANPFHCDHDE, ::System::String* ALLAMIMACDN, ::LPNPDLIAEEA ICLOBNEJAKD, ::System::Single GAIBLICHEMB, ::System::Single ADJEGEGDEHC, ::System::Int32 ANBFMOEHGEB, ::System::Single COOAKOGOPOB, ::HJHLKPJBOPK IBLKFLHDMML, ::System::Single EJDOAOMDLLN, ::System::Single GNBGAJIJBDD, ::System::Boolean MAEGFGAPBML, ::System::Action* KMBJPPAAADP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::AGLBCMHAOAA, ::System::String*, ::LPNPDLIAEEA, ::System::Single, ::System::Single, ::System::Int32, ::System::Single, ::HJHLKPJBOPK, ::System::Single, ::System::Single, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + BJLBAAKOPIO_CBKLEJCBEGL_OFFSET))(this, PNMFOKAHPHG, KANPFHCDHDE, ALLAMIMACDN, ICLOBNEJAKD, GAIBLICHEMB, ADJEGEGDEHC, ANBFMOEHGEB, COOAKOGOPOB, IBLKFLHDMML, EJDOAOMDLLN, GNBGAJIJBDD, MAEGFGAPBML, KMBJPPAAADP);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJLBAAKOPIO_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::BJLBAAKOPIO* GNKOMIEMKDG()
	{
		return ((::BJLBAAKOPIO*(*)())((::PBYTE)hIl2Cpp + BJLBAAKOPIO_GNKOMIEMKDG_OFFSET))();
	}
};
