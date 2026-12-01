#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDecorBase; }
namespace MoleMole::Config { class ConfigDungeonCountDownDecor; }

#define EMBCCJABMBE_HPJPNMAHOKC_EFICBPIIKBK_OFFSET UNITYSDK_OFFSET(0x154D22C0)
#define EMBCCJABMBE_HPJPNMAHOKC__CTOR_OFFSET UNITYSDK_OFFSET(0x154D22B0)

inline static constexpr unsigned int EMBCCJABMBE_HPJPNMAHOKC_TypeDefinitionIndex = 91368;

class EMBCCJABMBE_HPJPNMAHOKC : public ::System::Object
{
public:
	::MoleMole::Config::ConfigDungeonCountDownDecor* FEJGHKDKIIL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HPJPNMAHOKC__CTOR_OFFSET))(this);
	}

	::System::Void EFICBPIIKBK(::MoleMole::Config::ConfigDecorBase* APKBBLJBELN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigDecorBase*))((::PBYTE)hIl2Cpp + EMBCCJABMBE_HPJPNMAHOKC_EFICBPIIKBK_OFFSET))(this, APKBBLJBELN);
	}
};
