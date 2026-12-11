#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }

#define UNITYENGINE__SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETMOVEDFROMATTRIBUTEDATAFORTYPE_OFFSET UNITYSDK_OFFSET(0x1507B610)
#define UNITYENGINE__SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETOBSOLETETYPEREDIRECTION_OFFSET UNITYSDK_OFFSET(0x1507B240)

namespace UnityEngine::_Scripting::APIUpdating
{
	inline static constexpr unsigned int APIUpdaterRuntimeHelpers_TypeDefinitionIndex = 52534;

	class APIUpdaterRuntimeHelpers : public ::System::Object
	{
	public:
		static ::System::Boolean GetObsoleteTypeRedirection(::System::Type* E98ECB21E1E98506, ::System::String*& FD2864F224645FB8, ::System::String*& F89B9DFC5C0B7D3E, ::System::String*& B057EDD21733B712)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE__SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETOBSOLETETYPEREDIRECTION_OFFSET))(E98ECB21E1E98506, FD2864F224645FB8, F89B9DFC5C0B7D3E, B057EDD21733B712);
		}

		static ::System::Boolean GetMovedFromAttributeDataForType(::System::Type* E98ECB21E1E98506, ::System::String*& B68735C6C5FAEDAA, ::System::String*& F89B9DFC5C0B7D3E, ::System::String*& BDF3892BB4B0FE7E)
		{
			return ((::System::Boolean(*)(::System::Type*, ::System::String*&, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + UNITYENGINE__SCRIPTING_APIUPDATING_APIUPDATERRUNTIMEHELPERS_GETMOVEDFROMATTRIBUTEDATAFORTYPE_OFFSET))(E98ECB21E1E98506, B68735C6C5FAEDAA, F89B9DFC5C0B7D3E, BDF3892BB4B0FE7E);
		}
	};
}
