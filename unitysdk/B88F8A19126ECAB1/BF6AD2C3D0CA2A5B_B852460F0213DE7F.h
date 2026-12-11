#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B852460F0213DE7F_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D8F50)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B852460F0213DE7F__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA990)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_B852460F0213DE7F_TypeDefinitionIndex = 7010;

	class BF6AD2C3D0CA2A5B_B852460F0213DE7F : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_ADE418BF5B512749()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B852460F0213DE7F_TypeDefinitionIndex)->GetStaticField(0xBF18, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A80BEEECED2D7894()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B852460F0213DE7F_TypeDefinitionIndex)->GetStaticField(0xBF28, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_BBD2078CADCC5650()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B852460F0213DE7F_TypeDefinitionIndex)->GetStaticField(0xBF38, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A124A53964CE8B39()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B852460F0213DE7F_TypeDefinitionIndex)->GetStaticField(0xBF48, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B852460F0213DE7F__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B852460F0213DE7F_F86C5D467503C278_OFFSET))();
		}
	};
}
