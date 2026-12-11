#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D8780)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2D9D30)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_TypeDefinitionIndex = 6996;

	class BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_E664BD8100CE59CC()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_TypeDefinitionIndex)->GetStaticField(0x8358, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_B7F5B0F3BAB0703F()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_TypeDefinitionIndex)->GetStaticField(0x8368, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_ABFC68F508E050EA()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_TypeDefinitionIndex)->GetStaticField(0x8378, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_B8EDF386E9799B40()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_TypeDefinitionIndex)->GetStaticField(0x8388, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B58C1AEAF4A1064D_F86C5D467503C278_OFFSET))();
		}
	};
}
