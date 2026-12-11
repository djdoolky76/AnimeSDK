#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF2A6D27898A5538_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D7990)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF2A6D27898A5538__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DAAC0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_BF2A6D27898A5538_TypeDefinitionIndex = 7013;

	class BF6AD2C3D0CA2A5B_BF2A6D27898A5538 : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_E5DDD81CFF4EFFD2()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_BF2A6D27898A5538_TypeDefinitionIndex)->GetStaticField(0xBF68, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_EBB733ED1091FB25()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_BF2A6D27898A5538_TypeDefinitionIndex)->GetStaticField(0xBF78, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF2A6D27898A5538__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_BF2A6D27898A5538_F86C5D467503C278_OFFSET))();
		}
	};
}
