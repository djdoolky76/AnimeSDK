#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D9690)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA7A0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_TypeDefinitionIndex = 7006;

	class BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_B9F894B8A66D9E6C()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_TypeDefinitionIndex)->GetStaticField(0xBEA8, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A91A3B24C4C88495()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_TypeDefinitionIndex)->GetStaticField(0xBEB8, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A34A357178E3168B()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_TypeDefinitionIndex)->GetStaticField(0xBEC8, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_A4D7EE4D97A2BAA9_F86C5D467503C278_OFFSET))();
		}
	};
}
