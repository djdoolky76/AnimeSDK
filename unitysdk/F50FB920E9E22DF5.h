#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB606731043CA770.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"

class BB8CE5ACEA277899;
class EB9D064597ECEAC6;
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }

#define F50FB920E9E22DF5_ED3199A04D460530_OFFSET UNITYSDK_OFFSET(0xC820320)
#define F50FB920E9E22DF5__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC820340)
#define F50FB920E9E22DF5__CTOR_OFFSET UNITYSDK_OFFSET(0xC820330)

inline static constexpr unsigned int F50FB920E9E22DF5_TypeDefinitionIndex = 14439;

class F50FB920E9E22DF5 : public ::miHoYo::HYG::Entities::EntityAuthoring
{
public:
	::System::Action_1<::FB606731043CA770>* BF13A1A710717AD3; // 0x10
	::EB9D064597ECEAC6* BAFFD0CAEFF64FD0; // 0x18
	::System::String* F0AEDE923F33A101; // 0x20
	::BB8CE5ACEA277899* B2B9D8A8A8DDDC73; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F50FB920E9E22DF5__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* F0AEDE923F33A101, ::EB9D064597ECEAC6* BAFFD0CAEFF64FD0, ::BB8CE5ACEA277899* B2B9D8A8A8DDDC73, ::System::Action_1<::FB606731043CA770>* BF13A1A710717AD3)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::EB9D064597ECEAC6*, ::BB8CE5ACEA277899*, ::System::Action_1<::FB606731043CA770>*))((::PBYTE)hIl2Cpp + F50FB920E9E22DF5__CTOR_1_OFFSET))(this, F0AEDE923F33A101, BAFFD0CAEFF64FD0, B2B9D8A8A8DDDC73, BF13A1A710717AD3);
	}

	::System::Type* ED3199A04D460530()
	{
		return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + F50FB920E9E22DF5_ED3199A04D460530_OFFSET))(this);
	}
};
