#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BD66AE528D38E476_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D7250)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BD66AE528D38E476__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2D9E10)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_BD66AE528D38E476_TypeDefinitionIndex = 6998;

	class BF6AD2C3D0CA2A5B_BD66AE528D38E476 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_B1C7557C969EE23E()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_BD66AE528D38E476_TypeDefinitionIndex)->GetStaticField(0x85E0, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BD66AE528D38E476__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BD66AE528D38E476_F86C5D467503C278_OFFSET))();
		}
	};
}
