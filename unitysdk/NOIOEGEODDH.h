#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace SimpleJSON { class JSONNode; }

#define NOIOEGEODDH_BGANKHKLAGM_OFFSET UNITYSDK_OFFSET(0x13599570)
#define NOIOEGEODDH_LCDAJCPPOFO_OFFSET UNITYSDK_OFFSET(0x13599430)
#define NOIOEGEODDH_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x135995E0)
#define NOIOEGEODDH_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x13599670)
#define NOIOEGEODDH__CTOR_OFFSET UNITYSDK_OFFSET(0x13599420)

inline static constexpr unsigned int NOIOEGEODDH_TypeDefinitionIndex = 50704;

class NOIOEGEODDH : public ::System::Object
{
public:
	::System::Boolean HNKPIJBBEMN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIOEGEODDH__CTOR_OFFSET))(this);
	}

	::System::Boolean LCDAJCPPOFO(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOIOEGEODDH_LCDAJCPPOFO_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean BGANKHKLAGM(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOIOEGEODDH_BGANKHKLAGM_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOIOEGEODDH_OHDFBFPGMJK_OFFSET))(this);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + NOIOEGEODDH_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}
};
