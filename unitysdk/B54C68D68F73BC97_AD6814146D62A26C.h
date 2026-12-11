#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B54C68D68F73BC97_AD6814146D62A26C__CTOR_OFFSET UNITYSDK_OFFSET(0xC436C00)

inline static constexpr unsigned int B54C68D68F73BC97_AD6814146D62A26C_TypeDefinitionIndex = 12918;

class B54C68D68F73BC97_AD6814146D62A26C : public ::System::Object
{
public:
	::Proto::EntityData* FEA63CFDFBE7A864; // 0x10
	::System::Collections::Generic::List_1<::Proto::EntityData*>* FBD1AEAC82137FB7; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B54C68D68F73BC97_AD6814146D62A26C__CTOR_OFFSET))(this);
	}
};
