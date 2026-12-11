#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D9A30)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DA6C0)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED_TypeDefinitionIndex = 7004;

	class BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_A0915860DD8476CF()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED_TypeDefinitionIndex)->GetStaticField(0xBE68, 2);
		}
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_FEF6E1EB3BFDE6F6()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED_TypeDefinitionIndex)->GetStaticField(0xBE78, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_B8AEF5307EDCDBED_F86C5D467503C278_OFFSET))();
		}
	};
}
