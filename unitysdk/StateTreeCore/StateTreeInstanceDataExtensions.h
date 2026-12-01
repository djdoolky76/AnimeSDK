#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/StateTreeCore/StateTreeInstanceData.h"
#include "unitysdk/UnrealTypes/FInstancedPropertyBag.h"
#include "unitysdk/UnrealTypes/FReadOnlyStructView.h"
#include "unitysdk/UnrealTypes/FStructView.h"

#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETDEBUGINSTANCEID_OFFSET UNITYSDK_OFFSET(0x21700A60)
#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETGLOBALPARAMETERS_OFFSET UNITYSDK_OFFSET(0x21700B50)
#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETMUTABLEGLOBALPARAMETERS_OFFSET UNITYSDK_OFFSET(0x21700B40)
#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETMUTABLESTRUCT_OFFSET UNITYSDK_OFFSET(0x21700A80)
#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETSTRUCT_OFFSET UNITYSDK_OFFSET(0x21700AB0)
#define STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_SETDEBUGINSTANCEID_OFFSET UNITYSDK_OFFSET(0x21700A70)

namespace StateTreeCore
{
	inline static constexpr unsigned int StateTreeInstanceDataExtensions_TypeDefinitionIndex = 31913;

	class StateTreeInstanceDataExtensions : public ::System::Object
	{
	public:
		static ::System::Int32 GetDebugInstanceID(::StateTreeCore::StateTreeInstanceData& self)
		{
			return ((::System::Int32(*)(::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETDEBUGINSTANCEID_OFFSET))(self);
		}

		static ::System::Void SetDebugInstanceID(::StateTreeCore::StateTreeInstanceData& self, ::System::Int32 value)
		{
			return ((::System::Void(*)(::StateTreeCore::StateTreeInstanceData&, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_SETDEBUGINSTANCEID_OFFSET))(self, value);
		}

		static ::UnrealTypes::FStructView GetMutableStruct(::StateTreeCore::StateTreeInstanceData& self, ::System::Int32 index)
		{
			return ((::UnrealTypes::FStructView(*)(::StateTreeCore::StateTreeInstanceData&, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETMUTABLESTRUCT_OFFSET))(self, index);
		}

		static ::UnrealTypes::FReadOnlyStructView GetStruct(::StateTreeCore::StateTreeInstanceData& self, ::System::Int32 index)
		{
			return ((::UnrealTypes::FReadOnlyStructView(*)(::StateTreeCore::StateTreeInstanceData&, ::System::Int32))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETSTRUCT_OFFSET))(self, index);
		}

		static ::UnrealTypes::FInstancedPropertyBag& GetMutableGlobalParameters(::StateTreeCore::StateTreeInstanceData& self)
		{
			return ((::UnrealTypes::FInstancedPropertyBag&(*)(::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETMUTABLEGLOBALPARAMETERS_OFFSET))(self);
		}

		static ::UnrealTypes::FInstancedPropertyBag& GetGlobalParameters(::StateTreeCore::StateTreeInstanceData& self)
		{
			return ((::UnrealTypes::FInstancedPropertyBag&(*)(::StateTreeCore::StateTreeInstanceData&))((::PBYTE)hIl2Cpp + STATETREECORE_STATETREEINSTANCEDATAEXTENSIONS_GETGLOBALPARAMETERS_OFFSET))(self);
		}
	};
}
