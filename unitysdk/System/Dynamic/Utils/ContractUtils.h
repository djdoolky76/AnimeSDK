#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GETPARAMNAME_OFFSET UNITYSDK_OFFSET(0x14593980)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GET_UNREACHABLE_OFFSET UNITYSDK_OFFSET(0x14552A30)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_1_OFFSET UNITYSDK_OFFSET(0x14554660)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET UNITYSDK_OFFSET(0x145567A0)
#define SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRES_OFFSET UNITYSDK_OFFSET(0x145546A0)

namespace System::Dynamic::Utils
{
	inline static constexpr unsigned int ContractUtils_TypeDefinitionIndex = 54973;

	class ContractUtils : public ::System::Object
	{
	public:
		static ::System::Void Requires(::System::Boolean B7E4140FE75713B3, ::System::String* FBCE0294D880A5AA)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRES_OFFSET))(B7E4140FE75713B3, FBCE0294D880A5AA);
		}

		static ::System::Void RequiresNotNull(::System::Object* E195662459BB85EA, ::System::String* FBCE0294D880A5AA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_OFFSET))(E195662459BB85EA, FBCE0294D880A5AA, A49D34EC4D431153);
		}

		static ::System::Exception* get_Unreachable()
		{
			return ((::System::Exception*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GET_UNREACHABLE_OFFSET))();
		}

		static ::System::String* GetParamName(::System::String* FBCE0294D880A5AA, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_GETPARAMNAME_OFFSET))(FBCE0294D880A5AA, A49D34EC4D431153);
		}

		static ::System::Void RequiresNotNull_1(::System::Object* E195662459BB85EA, ::System::String* FBCE0294D880A5AA)
		{
			return ((::System::Void(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DYNAMIC_UTILS_CONTRACTUTILS_REQUIRESNOTNULL_1_OFFSET))(E195662459BB85EA, FBCE0294D880A5AA);
		}
	};
}
