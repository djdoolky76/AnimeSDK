#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define A653F01C918F2913_A2B6A140A9AA5E8F__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB372130)
#define A653F01C918F2913_A2B6A140A9AA5E8F__CTOR_OFFSET UNITYSDK_OFFSET(0xB3732B0)

inline static constexpr unsigned int A653F01C918F2913_A2B6A140A9AA5E8F_TypeDefinitionIndex = 7246;

class A653F01C918F2913_A2B6A140A9AA5E8F : public ::System::Object
{
public:
	::System::String* FF234AD3F764F6AB; // 0x10
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* B878C59E893047B7; // 0x18

	::System::Void _ctor(::System::String* EEEF1B85F9B8A460, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* E35136D3F9C59332)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + A653F01C918F2913_A2B6A140A9AA5E8F__CTOR_OFFSET))(this, EEEF1B85F9B8A460, E35136D3F9C59332);
	}

	::System::Void _ctor_1(::System::String* EEEF1B85F9B8A460)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A653F01C918F2913_A2B6A140A9AA5E8F__CTOR_1_OFFSET))(this, EEEF1B85F9B8A460);
	}
};
