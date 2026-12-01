#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTriggerCache; }
namespace System { class String; }

#define BIEPOMLDLMF_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15A83BC0)
#define BIEPOMLDLMF_BHLBECHJOCJ_OFFSET UNITYSDK_OFFSET(0x15A83AE0)
#define BIEPOMLDLMF_BNODPAPDPLM_OFFSET UNITYSDK_OFFSET(0x15A83B70)
#define BIEPOMLDLMF_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x15A83A60)
#define BIEPOMLDLMF_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x15A83C00)
#define BIEPOMLDLMF_PCAOFGPBFMI_OFFSET UNITYSDK_OFFSET(0x15A83CE0)
#define BIEPOMLDLMF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15A83970)
#define BIEPOMLDLMF__CTOR_OFFSET UNITYSDK_OFFSET(0x15A83A50)

inline static constexpr unsigned int BIEPOMLDLMF_TypeDefinitionIndex = 42101;

class BIEPOMLDLMF : public ::System::Object
{
public:
	::MoleMole::Config::ConfigTriggerCache* HBJOMBHDEDL; // 0x10
	::System::Int32 ONFEIKCPPNN; // 0x18
	::System::Boolean JJLMOLBHPPO; // 0x1C
	::System::Byte _padding0[0x3];
	::System::Single BOEPJJGAOAE; // 0x20
	::System::Int32 EPKPDNAFOAJ; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_TOSTRING_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::MoleMole::Config::ConfigTriggerCache* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigTriggerCache*))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_KBMCCJFGBFI_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Int32 BHLBECHJOCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_BHLBECHJOCJ_OFFSET))(this);
	}

	::System::Void BNODPAPDPLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_BNODPAPDPLM_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::BIEPOMLDLMF* PCAOFGPBFMI(::MoleMole::Config::ConfigTriggerCache* HBJOMBHDEDL)
	{
		return ((::BIEPOMLDLMF*(*)(::MoleMole::Config::ConfigTriggerCache*))((::PBYTE)hIl2Cpp + BIEPOMLDLMF_PCAOFGPBFMI_OFFSET))(HBJOMBHDEDL);
	}
};
