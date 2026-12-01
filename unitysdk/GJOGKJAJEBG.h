#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PAOCPCMGAFM.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define GJOGKJAJEBG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x17801C60)
#define GJOGKJAJEBG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x17801C50)
#define GJOGKJAJEBG_JDMLPCJGPJJ_OFFSET UNITYSDK_OFFSET(0x17801EA0)
#define GJOGKJAJEBG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x17801E90)
#define GJOGKJAJEBG_NJOECEMKOIM_OFFSET UNITYSDK_OFFSET(0x17801D50)
#define GJOGKJAJEBG__CTOR_OFFSET UNITYSDK_OFFSET(0x17801C40)

inline static constexpr unsigned int GJOGKJAJEBG_TypeDefinitionIndex = 15002;

class GJOGKJAJEBG : public ::System::Object
{
public:
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x10
	::System::String* ONIIIKHCFBM; // 0x18
	::PAOCPCMGAFM PCKGGOHFLAO; // 0x20
	::System::Int32 BGOCPEDNDJG; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x34
	::System::Byte IBBLKMJBGBE; // 0x35
	::System::Byte FAENICJPIJI; // 0x36

	::System::Void _ctor(::PAOCPCMGAFM PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::PAOCPCMGAFM, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GJOGKJAJEBG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GJOGKJAJEBG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOGKJAJEBG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Int32 NJOECEMKOIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOGKJAJEBG_NJOECEMKOIM_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOGKJAJEBG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* JDMLPCJGPJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJOGKJAJEBG_JDMLPCJGPJJ_OFFSET))(this);
	}
};
