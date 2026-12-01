#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEDGMEGNFCG.h"
#include "unitysdk/GHADCFCIJEH.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

#define NKAGJDIDPDB_BDBFLGNNFNM_OFFSET UNITYSDK_OFFSET(0x161C5BE0)
#define NKAGJDIDPDB_CKPELIHGFLA_OFFSET UNITYSDK_OFFSET(0x161C5CA0)
#define NKAGJDIDPDB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x161C5C10)
#define NKAGJDIDPDB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x161C5920)
#define NKAGJDIDPDB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x161C5B00)
#define NKAGJDIDPDB_KEFGKKGAOAN_OFFSET UNITYSDK_OFFSET(0x161C5BD0)
#define NKAGJDIDPDB_OKCBKMFNJMG_OFFSET UNITYSDK_OFFSET(0x161C5C00)
#define NKAGJDIDPDB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x161C59F0)
#define NKAGJDIDPDB__CCTOR_OFFSET UNITYSDK_OFFSET(0x161C5970)
#define NKAGJDIDPDB__CTOR_OFFSET UNITYSDK_OFFSET(0x161C5A90)

inline static constexpr unsigned int NKAGJDIDPDB_TypeDefinitionIndex = 92424;

class NKAGJDIDPDB : public ::EEDGMEGNFCG
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x236; // 0x0
	::GHADCFCIJEH _JOPDOOMCFGE_k__BackingField; // 0x50
	::MoleMole::HollowChessboard::HollowCell _OMAIIFIBDMI_k__BackingField; // 0x54

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NKAGJDIDPDB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB__CTOR_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_GETCLASSID_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_ONCLEAN_OFFSET))(this);
	}

	static ::NKAGJDIDPDB* GNKOMIEMKDG()
	{
		return ((::NKAGJDIDPDB*(*)())((::PBYTE)hIl2Cpp + NKAGJDIDPDB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void KEFGKKGAOAN(::GHADCFCIJEH HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GHADCFCIJEH))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_KEFGKKGAOAN_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowCell BDBFLGNNFNM()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_BDBFLGNNFNM_OFFSET))(this);
	}

	::GHADCFCIJEH OKCBKMFNJMG()
	{
		return ((::GHADCFCIJEH(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_OKCBKMFNJMG_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void CKPELIHGFLA(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + NKAGJDIDPDB_CKPELIHGFLA_OFFSET))(this, HNKPIJBBEMN);
	}
};
