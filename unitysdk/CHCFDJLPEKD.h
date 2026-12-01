#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDSetInLevelStateGroup_InLevelStateEnum.h"
#include "unitysdk/MoleMole/FlowCanvas/Nodes/LDSetInLevelStateGroup_StateGroupEnum.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define CHCFDJLPEKD_DBKBFKHLJJM_OFFSET UNITYSDK_OFFSET(0x174B4BF0)
#define CHCFDJLPEKD_GKNMGJOKLBK_OFFSET UNITYSDK_OFFSET(0x174B4A20)
#define CHCFDJLPEKD_NOFNDDKCNAL_OFFSET UNITYSDK_OFFSET(0x174B4B70)
#define CHCFDJLPEKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x174B4620)

inline static constexpr unsigned int CHCFDJLPEKD_TypeDefinitionIndex = 97052;

class CHCFDJLPEKD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>** StaticGet_IDGENDAEPJK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(CHCFDJLPEKD_TypeDefinitionIndex)->GetStaticField(0x54BB0);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_JDODMBNJIGE()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CHCFDJLPEKD_TypeDefinitionIndex)->GetStaticField(0x54BB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHCFDJLPEKD__CCTOR_OFFSET))();
	}

	static ::System::ValueTuple_2<::System::String*, ::System::String*> GKNMGJOKLBK(::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupEnum KOECHGAGAFO, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_InLevelStateEnum BAOFJNDGGCL, ::System::Type* EDLHIBBHHIK)
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_StateGroupEnum, ::MoleMole::FlowCanvas::Nodes::LDSetInLevelStateGroup_InLevelStateEnum, ::System::Type*))((::PBYTE)hIl2Cpp + CHCFDJLPEKD_GKNMGJOKLBK_OFFSET))(KOECHGAGAFO, BAOFJNDGGCL, EDLHIBBHHIK);
	}

	static ::Il2CppArray<::System::String*>* NOFNDDKCNAL()
	{
		return ((::Il2CppArray<::System::String*>*(*)())((::PBYTE)hIl2Cpp + CHCFDJLPEKD_NOFNDDKCNAL_OFFSET))();
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::String*>* DBKBFKHLJJM(::System::String* GBCBEPIEBID)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + CHCFDJLPEKD_DBKBFKHLJJM_OFFSET))(GBCBEPIEBID);
	}
};
