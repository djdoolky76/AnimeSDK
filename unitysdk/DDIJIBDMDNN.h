#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MBDBBFJDKHD.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System { class String; }

#define DDIJIBDMDNN_ADBBJKHJGLD_OFFSET UNITYSDK_OFFSET(0x152936E0)
#define DDIJIBDMDNN_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x152937F0)
#define DDIJIBDMDNN_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x152938E0)
#define DDIJIBDMDNN_KOFEBDNHKOK_OFFSET UNITYSDK_OFFSET(0x15293900)
#define DDIJIBDMDNN_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x152938F0)
#define DDIJIBDMDNN__CTOR_OFFSET UNITYSDK_OFFSET(0x152936D0)

inline static constexpr unsigned int DDIJIBDMDNN_TypeDefinitionIndex = 14388;

class DDIJIBDMDNN : public ::System::Object
{
public:
	::System::String* ACPAENMABLJ; // 0x10
	::MBDBBFJDKHD PCKGGOHFLAO; // 0x18
	::System::String* HDFHDJLILKI; // 0x28
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x30
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Byte FAENICJPIJI; // 0x39
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x3A

	::System::Void _ctor(::MBDBBFJDKHD PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MBDBBFJDKHD, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + DDIJIBDMDNN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::String* ADBBJKHJGLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIJIBDMDNN_ADBBJKHJGLD_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIJIBDMDNN_DJOBENINBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DDIJIBDMDNN_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIJIBDMDNN_LHFANFEPJHL_OFFSET))(this);
	}

	::System::String* KOFEBDNHKOK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDIJIBDMDNN_KOFEBDNHKOK_OFFSET))(this);
	}
};
