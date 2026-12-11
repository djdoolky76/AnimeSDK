#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BA46B2E0BA7416DE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T1, typename T2> class KeyValuePairProto_2; }

#define AC8B2C391E122142__CTOR_OFFSET UNITYSDK_OFFSET(0xD299FD0)

inline static constexpr unsigned int AC8B2C391E122142_TypeDefinitionIndex = 17857;

class AC8B2C391E122142 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::miHoYo::HYG::KeyValuePairProto_2<::System::String*, ::System::Collections::Generic::List_1<::BA46B2E0BA7416DE*>*>*>* E051F6788A39CD3A; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC8B2C391E122142__CTOR_OFFSET))(this);
	}
};
