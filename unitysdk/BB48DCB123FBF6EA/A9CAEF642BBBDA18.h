#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BB48DCB123FBF6EA_A9CAEF642BBBDA18_A3E01BCA9E8482DC_OFFSET UNITYSDK_OFFSET(0x13CC1570)
#define BB48DCB123FBF6EA_A9CAEF642BBBDA18_EC2DC095ED435A7B_OFFSET UNITYSDK_OFFSET(0x13CC1390)

namespace BB48DCB123FBF6EA
{
	inline static constexpr unsigned int A9CAEF642BBBDA18_TypeDefinitionIndex = 60787;

	class A9CAEF642BBBDA18 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet_FCEB0B73E4C134DD()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A9CAEF642BBBDA18_TypeDefinitionIndex)->GetStaticField(0x9E30, 1);
		}

		static ::System::Void EC2DC095ED435A7B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BB48DCB123FBF6EA_A9CAEF642BBBDA18_EC2DC095ED435A7B_OFFSET))();
		}

		static ::System::Void A3E01BCA9E8482DC()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BB48DCB123FBF6EA_A9CAEF642BBBDA18_A3E01BCA9E8482DC_OFFSET))();
		}
	};
}
