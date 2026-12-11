#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_EE1FF42A337A917A_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D83E0)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_EE1FF42A337A917A__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DAEC0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_EE1FF42A337A917A_TypeDefinitionIndex = 7019;

	class BF6AD2C3D0CA2A5B_EE1FF42A337A917A : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_E4B332AF462ACD85()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_EE1FF42A337A917A_TypeDefinitionIndex)->GetStaticField(0xC118, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A8114EBCBE71EE14()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_EE1FF42A337A917A_TypeDefinitionIndex)->GetStaticField(0xC128, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_E16B87B753B77BBB()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_EE1FF42A337A917A_TypeDefinitionIndex)->GetStaticField(0xC138, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_EE1FF42A337A917A__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_EE1FF42A337A917A_F86C5D467503C278_OFFSET))();
		}
	};
}
