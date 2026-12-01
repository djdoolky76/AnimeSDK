#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EGOBNJAIPOP.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define KGJPCOBCICJ_APKFONILPGN_OFFSET UNITYSDK_OFFSET(0x18D5D790)
#define KGJPCOBCICJ_DJNCNBMCAHA_OFFSET UNITYSDK_OFFSET(0x18D5DDA0)
#define KGJPCOBCICJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D5DB60)
#define KGJPCOBCICJ_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x18D5D8D0)
#define KGJPCOBCICJ_FFNPPDDNMOK_OFFSET UNITYSDK_OFFSET(0x18D5DC50)
#define KGJPCOBCICJ_GHPLJCCJDEN_OFFSET UNITYSDK_OFFSET(0x18D5DEB0)
#define KGJPCOBCICJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D5DA10)
#define KGJPCOBCICJ_KINECFOLAID_OFFSET UNITYSDK_OFFSET(0x18D5DA20)
#define KGJPCOBCICJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D5DD90)
#define KGJPCOBCICJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18D5D780)

inline static constexpr unsigned int KGJPCOBCICJ_TypeDefinitionIndex = 11005;

class KGJPCOBCICJ : public ::System::Object
{
public:
	::System::String* FFBBJIONILO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::EGOBNJAIPOP PCKGGOHFLAO; // 0x20
	::System::Int32 DPOOPEHDIAM; // 0x30
	::System::Int32 MMFMPMMCLCA; // 0x34
	::System::Int32 HEBLEMLCFME; // 0x38
	::System::Byte FAENICJPIJI; // 0x3C
	::System::Byte IBBLKMJBGBE; // 0x3D
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3E
	::System::Byte _padding0[0x1];
	::System::Int32 APKJBOABPPH; // 0x40
	::System::Int32 OFEJJIBFABD; // 0x44

	::System::Void _ctor(::EGOBNJAIPOP PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EGOBNJAIPOP, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KGJPCOBCICJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Int32 APKFONILPGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_APKFONILPGN_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 KINECFOLAID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_KINECFOLAID_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 FFNPPDDNMOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_FFNPPDDNMOK_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* DJNCNBMCAHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_DJNCNBMCAHA_OFFSET))(this);
	}

	::System::Int32 GHPLJCCJDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGJPCOBCICJ_GHPLJCCJDEN_OFFSET))(this);
	}
};
