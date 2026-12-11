#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D9860)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2D9DB0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578_TypeDefinitionIndex = 6997;

	class BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_FFFDAE348A2709DB()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578_TypeDefinitionIndex)->GetStaticField(0xBD78, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_FFFAA51F8D3C2578_F86C5D467503C278_OFFSET))();
		}
	};
}
