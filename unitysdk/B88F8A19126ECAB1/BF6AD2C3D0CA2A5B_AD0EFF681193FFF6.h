#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_AD0EFF681193FFF6_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D8BB0)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_AD0EFF681193FFF6__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA8D0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_AD0EFF681193FFF6_TypeDefinitionIndex = 7008;

	class BF6AD2C3D0CA2A5B_AD0EFF681193FFF6 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_EB00CE95EFECE1D4()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_AD0EFF681193FFF6_TypeDefinitionIndex)->GetStaticField(0xBED8, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_AD0EFF681193FFF6__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_AD0EFF681193FFF6_F86C5D467503C278_OFFSET))();
		}
	};
}
