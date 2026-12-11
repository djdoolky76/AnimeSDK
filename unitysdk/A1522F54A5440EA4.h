#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class LCAvatarBehaviour; }

#define A1522F54A5440EA4_BA1BA05618137D32_OFFSET UNITYSDK_OFFSET(0xA1924C0)
#define A1522F54A5440EA4_E9FACD90C3BCB15E_OFFSET UNITYSDK_OFFSET(0xA1926B0)
#define A1522F54A5440EA4_F9A7B3181DF62E18_OFFSET UNITYSDK_OFFSET(0xA1921E0)
#define A1522F54A5440EA4_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0xA1929E0)
#define A1522F54A5440EA4__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1921B0)

inline static constexpr unsigned int A1522F54A5440EA4_TypeDefinitionIndex = 24028;

class A1522F54A5440EA4 : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_F5B71A1392E210F8()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(A1522F54A5440EA4_TypeDefinitionIndex)->GetStaticField(0x7070, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A1522F54A5440EA4__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::LCAvatarBehaviour* F9A7B3181DF62E18()
	{
		return ((::miHoYo::HYG::Entities::LCAvatarBehaviour*(*)())((::PBYTE)hIl2Cpp + A1522F54A5440EA4_F9A7B3181DF62E18_OFFSET))();
	}

	static ::System::Void BA1BA05618137D32(::miHoYo::HYG::Entities::Entity A4A2E32AF21D4F1C, ::System::UInt64 EBA6B5EC3D881E56)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt64))((::PBYTE)hIl2Cpp + A1522F54A5440EA4_BA1BA05618137D32_OFFSET))(A4A2E32AF21D4F1C, EBA6B5EC3D881E56);
	}

	static ::System::Boolean E9FACD90C3BCB15E(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A1522F54A5440EA4_E9FACD90C3BCB15E_OFFSET))(B8D7E741561234D3);
	}

	static ::System::Void FE8E216C1F191B7D(::miHoYo::HYG::Entities::Entity A4A2E32AF21D4F1C)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A1522F54A5440EA4_FE8E216C1F191B7D_OFFSET))(A4A2E32AF21D4F1C);
	}
};
