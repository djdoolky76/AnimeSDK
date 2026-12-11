#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_E26E763C611E3163_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D8950)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_E26E763C611E3163__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DAB30)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_E26E763C611E3163_TypeDefinitionIndex = 7014;

	class BF6AD2C3D0CA2A5B_E26E763C611E3163 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A6DF76EF758502FA()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_E26E763C611E3163_TypeDefinitionIndex)->GetStaticField(0xBF88, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_BFB536421CF225B6()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_E26E763C611E3163_TypeDefinitionIndex)->GetStaticField(0xBF98, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_ED6287BFFA8C41F6()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_E26E763C611E3163_TypeDefinitionIndex)->GetStaticField(0xBFA8, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_FEE4B55CC20560E1()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_E26E763C611E3163_TypeDefinitionIndex)->GetStaticField(0xBFB8, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_E26E763C611E3163__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_E26E763C611E3163_F86C5D467503C278_OFFSET))();
		}
	};
}
