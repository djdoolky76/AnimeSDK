#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKNDAPABDOF.h"
#include "unitysdk/System/Object.h"

class LEBECIPEAFO;
class PDKLMHACKAD;
class PEHKAFBIEOD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PEDKOOJGDEE_ABGFEMAMKGC_OFFSET UNITYSDK_OFFSET(0x1E4D8930)
#define PEDKOOJGDEE_AEKANDJBBDF_OFFSET UNITYSDK_OFFSET(0x1E4D87C0)
#define PEDKOOJGDEE_ALLMJDCHLIA_OFFSET UNITYSDK_OFFSET(0x1E4D8B10)
#define PEDKOOJGDEE_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x1E4D8B60)
#define PEDKOOJGDEE_CKKAGIHLFFM_OFFSET UNITYSDK_OFFSET(0x1E4D7E00)
#define PEDKOOJGDEE_EOGOJEMANBF_OFFSET UNITYSDK_OFFSET(0x1E4D7EE0)
#define PEDKOOJGDEE_HFBMNLKCLOB_OFFSET UNITYSDK_OFFSET(0x1E4D7CB0)
#define PEDKOOJGDEE_KCIBNJDDGCC_OFFSET UNITYSDK_OFFSET(0x1E4D8AA0)
#define PEDKOOJGDEE_LKNMHNDNNFC_OFFSET UNITYSDK_OFFSET(0x1E4D7F40)
#define PEDKOOJGDEE_OIBEKMDEAMD_OFFSET UNITYSDK_OFFSET(0x1E4D7CA0)
#define PEDKOOJGDEE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E4D7940)
#define PEDKOOJGDEE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E4D7840)

inline static constexpr unsigned int PEDKOOJGDEE_TypeDefinitionIndex = 98200;

class PEDKOOJGDEE : public ::System::Object
{
public:
	::PEHKAFBIEOD* MLPEIDNHAKF; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::LEBECIPEAFO*>* NAIEHGMBLEP; // 0x18
	::System::Collections::Generic::List_1<::LEBECIPEAFO*>* EAGJCNLDBNK; // 0x20
	::System::Int32 HHDHEGNFEAL; // 0x28
	::KKNDAPABDOF HOGBGHHADNN; // 0x2C
	::System::Int32 PGPNHBEOGNB; // 0x30
	::System::Single CJEOBACDHKK; // 0x34
	::System::UInt64 EMAJFAIEOFI; // 0x38
	::System::Int32 MANLIACAFMO; // 0x40

	::System::Void _ctor(::PEHKAFBIEOD* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::PEHKAFBIEOD*))((::PBYTE)hIl2Cpp + PEDKOOJGDEE__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_TOSTRING_OFFSET))(this);
	}

	::LEBECIPEAFO* HFBMNLKCLOB(::System::UInt32 IJFNMOANDPE)
	{
		return ((::LEBECIPEAFO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_HFBMNLKCLOB_OFFSET))(this, IJFNMOANDPE);
	}

	::PDKLMHACKAD* CKKAGIHLFFM()
	{
		return ((::PDKLMHACKAD*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_CKKAGIHLFFM_OFFSET))(this);
	}

	::System::Void EOGOJEMANBF(::KKNDAPABDOF NDCNIAFCMCL)
	{
		return ((::System::Void(*)(::PVOID, ::KKNDAPABDOF))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_EOGOJEMANBF_OFFSET))(this, NDCNIAFCMCL);
	}

	::System::Void LKNMHNDNNFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_LKNMHNDNNFC_OFFSET))(this);
	}

	::LEBECIPEAFO* AEKANDJBBDF(::System::UInt32 FGAGPHLBLPM)
	{
		return ((::LEBECIPEAFO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_AEKANDJBBDF_OFFSET))(this, FGAGPHLBLPM);
	}

	::LEBECIPEAFO* ABGFEMAMKGC(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::LEBECIPEAFO*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_ABGFEMAMKGC_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Int32 OIBEKMDEAMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_OIBEKMDEAMD_OFFSET))(this);
	}

	::System::UInt64 KCIBNJDDGCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_KCIBNJDDGCC_OFFSET))(this);
	}

	::System::Boolean ALLMJDCHLIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_ALLMJDCHLIA_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PEDKOOJGDEE_BAFJFFOCDAC_OFFSET))(this);
	}
};
