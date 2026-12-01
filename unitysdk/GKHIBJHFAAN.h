#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJBPDODICDH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GKHIBJHFAAN_LIFJNIDIMML.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GKHIBJHFAAN_AFOGAALHLNF_OFFSET UNITYSDK_OFFSET(0x16850200)
#define GKHIBJHFAAN_ANGIFEPBEKM_OFFSET UNITYSDK_OFFSET(0x1684FD90)
#define GKHIBJHFAAN_BLFMLNOEOMP_OFFSET UNITYSDK_OFFSET(0x1684FB50)
#define GKHIBJHFAAN_CBIJKLEHGCM_OFFSET UNITYSDK_OFFSET(0x1684FEA0)
#define GKHIBJHFAAN_DOAMNOJNGND_OFFSET UNITYSDK_OFFSET(0x1684FB30)
#define GKHIBJHFAAN_DPHICNMOGEP_OFFSET UNITYSDK_OFFSET(0x1684FCF0)
#define GKHIBJHFAAN_ENIJGECKCCE_OFFSET UNITYSDK_OFFSET(0x1684FB10)
#define GKHIBJHFAAN_FIFGNGCCKBE_OFFSET UNITYSDK_OFFSET(0x1684FC80)
#define GKHIBJHFAAN_JEMOOIAOAHG_OFFSET UNITYSDK_OFFSET(0x1684FF80)
#define GKHIBJHFAAN_JFEKALDAFLF_OFFSET UNITYSDK_OFFSET(0x1684FB00)
#define GKHIBJHFAAN_KGPCHIEFINA_OFFSET UNITYSDK_OFFSET(0x1684FF60)
#define GKHIBJHFAAN_PPHPDFADEHA_OFFSET UNITYSDK_OFFSET(0x1684FCE0)
#define GKHIBJHFAAN__CTOR_OFFSET UNITYSDK_OFFSET(0x1684F9C0)

inline static constexpr unsigned int GKHIBJHFAAN_TypeDefinitionIndex = 50775;

class GKHIBJHFAAN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::String*>* PPJDCCGOBAM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* CMBEEFCMGBD; // 0x18
	::System::Boolean _FNGDPOACAPM_k__BackingField; // 0x20
	::System::Byte _padding0[0x7];
	::HJBPDODICDH _GNICEEHIPCG_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHIBJHFAAN__CTOR_OFFSET))(this);
	}

	::System::Boolean JFEKALDAFLF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_JFEKALDAFLF_OFFSET))(this);
	}

	::System::Int32 ENIJGECKCCE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_ENIJGECKCCE_OFFSET))(this);
	}

	::System::Void DOAMNOJNGND(::HJBPDODICDH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::HJBPDODICDH))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_DOAMNOJNGND_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean BLFMLNOEOMP(::System::UInt32 NPEBDKCKMOI, ::System::String* HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_BLFMLNOEOMP_OFFSET))(this, NPEBDKCKMOI, HNKPIJBBEMN);
	}

	::System::Void FIFGNGCCKBE(::HJBPDODICDH& JDJJNNIGMJP)
	{
		return ((::System::Void(*)(::PVOID, ::HJBPDODICDH&))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_FIFGNGCCKBE_OFFSET))(this, JDJJNNIGMJP);
	}

	::System::Void PPHPDFADEHA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_PPHPDFADEHA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean DPHICNMOGEP(::System::UInt32 NPEBDKCKMOI, ::GKHIBJHFAAN_LIFJNIDIMML& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::GKHIBJHFAAN_LIFJNIDIMML&))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_DPHICNMOGEP_OFFSET))(this, NPEBDKCKMOI, BIOCAHKFBAA);
	}

	::System::Boolean ANGIFEPBEKM(::System::UInt32 PNCMKNBDOCL, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::String*&))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_ANGIFEPBEKM_OFFSET))(this, PNCMKNBDOCL, HNKPIJBBEMN);
	}

	::System::Boolean CBIJKLEHGCM(::System::UInt32 NPEBDKCKMOI, ::GKHIBJHFAAN_LIFJNIDIMML& BIOCAHKFBAA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::GKHIBJHFAAN_LIFJNIDIMML&))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_CBIJKLEHGCM_OFFSET))(this, NPEBDKCKMOI, BIOCAHKFBAA);
	}

	::System::Int32 KGPCHIEFINA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_KGPCHIEFINA_OFFSET))(this);
	}

	::System::Double JEMOOIAOAHG(::System::Int64 LHPBAGCFALE)
	{
		return ((::System::Double(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_JEMOOIAOAHG_OFFSET))(this, LHPBAGCFALE);
	}

	::HJBPDODICDH AFOGAALHLNF()
	{
		return ((::HJBPDODICDH(*)(::PVOID))((::PBYTE)hIl2Cpp + GKHIBJHFAAN_AFOGAALHLNF_OFFSET))(this);
	}
};
