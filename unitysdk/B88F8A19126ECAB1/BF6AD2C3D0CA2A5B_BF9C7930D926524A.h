#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF9C7930D926524A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D8D80)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF9C7930D926524A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA730)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_BF9C7930D926524A_TypeDefinitionIndex = 7005;

	class BF6AD2C3D0CA2A5B_BF9C7930D926524A : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_AA0471C01439B095()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_BF9C7930D926524A_TypeDefinitionIndex)->GetStaticField(0xBE88, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A5E11D2A26AD903D()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_BF9C7930D926524A_TypeDefinitionIndex)->GetStaticField(0xBE98, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF9C7930D926524A__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF9C7930D926524A_F86C5D467503C278_OFFSET))();
		}
	};
}
