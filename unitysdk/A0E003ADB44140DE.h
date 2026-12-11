#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A5D33371D3B2E44B;
class B06C05D45D3E4FA9;
namespace miHoYo::HYG::Dyeing { class ColorBlockData; }

#define A0E003ADB44140DE_AF17F366A3ACB371_OFFSET UNITYSDK_OFFSET(0xCA9CF70)
#define A0E003ADB44140DE_FE5AB492DC1FA292_OFFSET UNITYSDK_OFFSET(0xCA9CE10)

inline static constexpr unsigned int A0E003ADB44140DE_TypeDefinitionIndex = 1605;

class A0E003ADB44140DE : public ::System::Object
{
public:
	static ::System::Boolean FE5AB492DC1FA292(::System::UInt32 E886F6473D2F6F7C, ::miHoYo::HYG::Dyeing::ColorBlockData*& F4CE6AF6A840A203)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::miHoYo::HYG::Dyeing::ColorBlockData*&))((::PBYTE)hIl2Cpp + A0E003ADB44140DE_FE5AB492DC1FA292_OFFSET))(E886F6473D2F6F7C, F4CE6AF6A840A203);
	}

	static ::B06C05D45D3E4FA9* AF17F366A3ACB371(::A5D33371D3B2E44B* B785F9C989141342)
	{
		return ((::B06C05D45D3E4FA9*(*)(::A5D33371D3B2E44B*))((::PBYTE)hIl2Cpp + A0E003ADB44140DE_AF17F366A3ACB371_OFFSET))(B785F9C989141342);
	}
};
