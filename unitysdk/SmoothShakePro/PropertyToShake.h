#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/SmoothShakePro/PropertyToShake_PropertyType.h"
#include "unitysdk/System/Object.h"

namespace SmoothShakePro { class MultiFloatShaker; }
namespace SmoothShakePro { class MultiVectorShaker; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SMOOTHSHAKEPRO_PROPERTYTOSHAKE__CTOR_OFFSET UNITYSDK_OFFSET(0xD8D7FA0)

namespace SmoothShakePro
{
	inline static constexpr unsigned int PropertyToShake_TypeDefinitionIndex = 60348;

	class PropertyToShake : public ::System::Object
	{
	public:
		::System::String* propertyName; // 0x10
		::SmoothShakePro::PropertyToShake_PropertyType propertyType; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiFloatShaker*>* floatShake; // 0x20
		::System::Collections::Generic::List_1<::SmoothShakePro::MultiVectorShaker*>* vectorShake; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SMOOTHSHAKEPRO_PROPERTYTOSHAKE__CTOR_OFFSET))(this);
		}
	};
}
