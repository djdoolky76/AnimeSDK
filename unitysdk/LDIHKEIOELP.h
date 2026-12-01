#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBMAKDKOJBM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LDIHKEIOELP_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18C34BA0)
#define LDIHKEIOELP_GCBPCEEKCKB_OFFSET UNITYSDK_OFFSET(0x18C34770)
#define LDIHKEIOELP_GJEDPIINPBD_OFFSET UNITYSDK_OFFSET(0x18C34630)
#define LDIHKEIOELP_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18C34B80)
#define LDIHKEIOELP_HNGEALLDEKG_OFFSET UNITYSDK_OFFSET(0x18C348B0)
#define LDIHKEIOELP_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18C34B90)
#define LDIHKEIOELP_PNAPAFCAGDO_OFFSET UNITYSDK_OFFSET(0x18C34520)
#define LDIHKEIOELP__CTOR_OFFSET UNITYSDK_OFFSET(0x18C34510)

inline static constexpr unsigned int LDIHKEIOELP_TypeDefinitionIndex = 13118;

class LDIHKEIOELP : public ::System::Object
{
public:
	::MBMAKDKOJBM PCKGGOHFLAO; // 0x10
	::System::String* CMHFLFBKBNK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* LCCDIHDBBAI; // 0x30
	::System::Int32 MKBOALJNGDB; // 0x38
	::System::Int32 GNBKKAKDJEE; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x40
	::System::Byte FAENICJPIJI; // 0x41
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x42

	::System::Void _ctor(::MBMAKDKOJBM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBMAKDKOJBM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + LDIHKEIOELP__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* PNAPAFCAGDO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_PNAPAFCAGDO_OFFSET))(this);
	}

	::System::Int32 GJEDPIINPBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_GJEDPIINPBD_OFFSET))(this);
	}

	::System::Int32 GCBPCEEKCKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_GCBPCEEKCKB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* HNGEALLDEKG()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_HNGEALLDEKG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LDIHKEIOELP_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDIHKEIOELP_DJOBENINBLG_OFFSET))(this);
	}
};
