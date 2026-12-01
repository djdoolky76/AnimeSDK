#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigAbilityTargetData; }
namespace System { template <typename T> class Comparison_1; }

#define LBNANMOIBCD___C_HNCHOJEBMCA_OFFSET UNITYSDK_OFFSET(0x19759330)
#define LBNANMOIBCD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x197592E0)
#define LBNANMOIBCD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19759320)

inline static constexpr unsigned int LBNANMOIBCD___c_TypeDefinitionIndex = 95534;

class LBNANMOIBCD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LBNANMOIBCD___c_TypeDefinitionIndex)->GetStaticField(0x3B250);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*>>** StaticGet___9__2_1()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*>>**)Il2CppClass::FromTypeDefinitionIndex(LBNANMOIBCD___c_TypeDefinitionIndex)->GetStaticField(0x3B258);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LBNANMOIBCD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBNANMOIBCD___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HNCHOJEBMCA(::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*> MFEOJNNGIHC, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*> APPCCFKOPPD)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*>, ::System::Collections::Generic::KeyValuePair_2<::Foundation::AssetPath, ::MoleMole::Config::ConfigAbilityTargetData*>))((::PBYTE)hIl2Cpp + LBNANMOIBCD___C_HNCHOJEBMCA_OFFSET))(this, MFEOJNNGIHC, APPCCFKOPPD);
	}
};
