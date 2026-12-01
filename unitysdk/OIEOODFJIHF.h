#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define OIEOODFJIHF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1957B140)
#define OIEOODFJIHF__CTOR_OFFSET UNITYSDK_OFFSET(0x1957B120)

inline static constexpr unsigned int OIEOODFJIHF_TypeDefinitionIndex = 46108;

class OIEOODFJIHF : public ::System::Object
{
public:
	static ::Il2CppArray<::MoleMole::Config::MonsterFunctionType>** StaticGet_PMKOIHJMNFC()
	{
		return (::Il2CppArray<::MoleMole::Config::MonsterFunctionType>**)Il2CppClass::FromTypeDefinitionIndex(OIEOODFJIHF_TypeDefinitionIndex)->GetStaticField(0x44970);
	}
	::Il2CppArray<::MoleMole::Config::MonsterFunctionType>* DOOHGFFCOCF; // 0x10
	::System::String* KIFEHLGFMHE; // 0x18
	::System::Single BJCIJPBCEBH; // 0x20
	::UnityEngine::Vector3 PEGJNLKEBBO; // 0x24
	::System::Boolean KAPOEHFABII; // 0x30
	::System::Boolean BABHKLPOGAN; // 0x31
	::System::Boolean NLMFIHLPGLE; // 0x32
	::System::Boolean FNCIKKLNLMI; // 0x33
	::System::Boolean EGAEADBKCPP; // 0x34
	::System::Boolean HBNKPKJIJMO; // 0x35
	::System::Boolean PLKHGMAIFIC; // 0x36
	::System::Boolean LDFKDJGDKGB; // 0x37
	::System::Boolean GCPBCFBFGBF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OIEOODFJIHF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OIEOODFJIHF__CCTOR_OFFSET))();
	}
};
