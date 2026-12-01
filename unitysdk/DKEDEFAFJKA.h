#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DKEDEFAFJKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1766A9B0)

inline static constexpr unsigned int DKEDEFAFJKA_TypeDefinitionIndex = 57694;

class DKEDEFAFJKA : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigDynamicValue*>* DIEADGPEGLM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKEDEFAFJKA__CTOR_OFFSET))(this);
	}
};
