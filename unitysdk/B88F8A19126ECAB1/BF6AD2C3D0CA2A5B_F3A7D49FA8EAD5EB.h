#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/BlackboardSelectKey.h"

#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB2D77C0)
#define B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB__CCTOR_OFFSET UNITYSDK_OFFSET(0xB2DAA70)

namespace B88F8A19126ECAB1
{
	inline static constexpr unsigned int BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB_TypeDefinitionIndex = 7012;

	class BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::BlackboardSelectKey* StaticGet_EB13C97DC672ED70()
		{
			return (::miHoYo::HYG::DataSharing::BlackboardSelectKey*)Il2CppClass::FromTypeDefinitionIndex(BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB_TypeDefinitionIndex)->GetStaticField(0xBF08, 2);
		}
		// static const ::System::String* BCE023C2063690CF; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB__CCTOR_OFFSET))();
		}

		static ::System::Void F86C5D467503C278()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B88F8A19126ECAB1_BF6AD2C3D0CA2A5B_F3A7D49FA8EAD5EB_F86C5D467503C278_OFFSET))();
		}
	};
}
