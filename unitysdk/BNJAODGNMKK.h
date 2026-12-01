#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EDFDBCGHNDJ.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define BNJAODGNMKK_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x149D4590)
#define BNJAODGNMKK_GICNNLJPDON_OFFSET UNITYSDK_OFFSET(0x149D3F60)
#define BNJAODGNMKK_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x149D4330)
#define BNJAODGNMKK_IEHFGPJKCEE_OFFSET UNITYSDK_OFFSET(0x149D4340)
#define BNJAODGNMKK_IENOIDAJDIG_OFFSET UNITYSDK_OFFSET(0x149D4480)
#define BNJAODGNMKK_KDALEDEGMAK_OFFSET UNITYSDK_OFFSET(0x149D3E40)
#define BNJAODGNMKK_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x149D3F50)
#define BNJAODGNMKK_OCDLNKAKGPC_OFFSET UNITYSDK_OFFSET(0x149D4220)
#define BNJAODGNMKK_PEJNDPPIGDI_OFFSET UNITYSDK_OFFSET(0x149D40C0)
#define BNJAODGNMKK__CTOR_OFFSET UNITYSDK_OFFSET(0x149D3E30)

inline static constexpr unsigned int BNJAODGNMKK_TypeDefinitionIndex = 17939;

class BNJAODGNMKK : public ::System::Object
{
public:
	::System::String* JCNJONODAGA; // 0x10
	::EDFDBCGHNDJ PCKGGOHFLAO; // 0x18
	::System::String* GPLFJIAMLCI; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::String* BJFCIJOGPGB; // 0x38
	::System::Boolean CLHFFIPCGLJ; // 0x40
	::System::Byte IBBLKMJBGBE; // 0x41
	::System::Boolean HJCMFBHJBBF; // 0x42
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x43
	::System::Byte FAENICJPIJI; // 0x44
	::System::Byte _padding0[0x3];
	::System::Int32 BAHGHBAJJBC; // 0x48

	::System::Void _ctor(::EDFDBCGHNDJ PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EDFDBCGHNDJ, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + BNJAODGNMKK__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* KDALEDEGMAK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_KDALEDEGMAK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Boolean GICNNLJPDON()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_GICNNLJPDON_OFFSET))(this);
	}

	::System::Boolean PEJNDPPIGDI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_PEJNDPPIGDI_OFFSET))(this);
	}

	::System::String* OCDLNKAKGPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_OCDLNKAKGPC_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNJAODGNMKK_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 IEHFGPJKCEE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_IEHFGPJKCEE_OFFSET))(this);
	}

	::System::String* IENOIDAJDIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_IENOIDAJDIG_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNJAODGNMKK_DJOBENINBLG_OFFSET))(this);
	}
};
