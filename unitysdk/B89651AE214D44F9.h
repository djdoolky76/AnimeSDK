#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SubEntitySlotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define B89651AE214D44F9_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xD4A63F0)
#define B89651AE214D44F9_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xD4A61A0)
#define B89651AE214D44F9_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xD4A5FD0)
#define B89651AE214D44F9_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xD4A65F0)
#define B89651AE214D44F9_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xD4A58E0)
#define B89651AE214D44F9__CCTOR_OFFSET UNITYSDK_OFFSET(0xD4A5FB0)
#define B89651AE214D44F9__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A5FA0)

inline static constexpr unsigned int B89651AE214D44F9_TypeDefinitionIndex = 18701;

class B89651AE214D44F9 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B89651AE214D44F9_TypeDefinitionIndex)->GetStaticField(0x960C, 1);
	}
	::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B; // 0x10
	::System::UInt32 B971DE2C613FD409; // 0x20
	::Proto::SubEntitySlotType BE2AA4054E0678AD; // 0x24
	::System::UInt64 FACD45542242DFC4; // 0x28
	::System::UInt32 A798D77589A1327C; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B89651AE214D44F9__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B89651AE214D44F9__CCTOR_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B89651AE214D44F9_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B89651AE214D44F9_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B89651AE214D44F9_BF237D71814E0515_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B89651AE214D44F9_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B89651AE214D44F9_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
