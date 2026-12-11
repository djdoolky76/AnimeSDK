#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F577CBAA18FA68A4_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D6EB0)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F577CBAA18FA68A4__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA930)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_F577CBAA18FA68A4_TypeDefinitionIndex = 7009;

	class BF6AD2C3D0CA2A5B_F577CBAA18FA68A4 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_EA17F3F6BE24D483()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_F577CBAA18FA68A4_TypeDefinitionIndex)->GetStaticField(0xBEE8, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A42D56899E0CF51F()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_F577CBAA18FA68A4_TypeDefinitionIndex)->GetStaticField(0xBEF8, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F577CBAA18FA68A4__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F577CBAA18FA68A4_F86C5D467503C278_OFFSET))();
		}
	};
}
