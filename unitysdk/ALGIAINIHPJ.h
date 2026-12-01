#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/OJKDIFOEOIG.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALGIAINIHPJ_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x153359E0)
#define ALGIAINIHPJ_DLKFEOEHCIF_OFFSET UNITYSDK_OFFSET(0x15335890)
#define ALGIAINIHPJ_DNEGLFHJEIK_OFFSET UNITYSDK_OFFSET(0x15335730)
#define ALGIAINIHPJ_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x15335720)
#define ALGIAINIHPJ_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x15335AD0)
#define ALGIAINIHPJ_PAOFJAGAPBA_OFFSET UNITYSDK_OFFSET(0x15335AE0)
#define ALGIAINIHPJ_PHLGLDBDAEB_OFFSET UNITYSDK_OFFSET(0x15335450)
#define ALGIAINIHPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15335440)

inline static constexpr unsigned int ALGIAINIHPJ_TypeDefinitionIndex = 11234;

class ALGIAINIHPJ : public ::System::Object
{
public:
	::OJKDIFOEOIG PCKGGOHFLAO; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x20
	::System::String* FFMFKOACECD; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* KHEKFMFIJGO; // 0x30
	::Foundation::AssetPath HJPDOKCLPEE; // 0x38
	::System::Int32 PMEIFABKBGK; // 0x48
	::System::Byte FAENICJPIJI; // 0x4C
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x4D
	::System::Byte IBBLKMJBGBE; // 0x4E
	::System::Byte _padding0[0x1];
	::System::Int32 MKBOALJNGDB; // 0x50
	::System::Byte _padding1[0x4];
	::System::UInt64 APBFDBPJKKF; // 0x58

	::System::Void _ctor(::OJKDIFOEOIG PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::OJKDIFOEOIG, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + ALGIAINIHPJ__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PHLGLDBDAEB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_PHLGLDBDAEB_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::AssetPath DNEGLFHJEIK()
	{
		return ((::Foundation::AssetPath(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_DNEGLFHJEIK_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_DJOBENINBLG_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_LHFANFEPJHL_OFFSET))(this);
	}

	::System::UInt64 DLKFEOEHCIF()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_DLKFEOEHCIF_OFFSET))(this);
	}

	::System::Int32 PAOFJAGAPBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ALGIAINIHPJ_PAOFJAGAPBA_OFFSET))(this);
	}
};
