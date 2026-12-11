#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { template <typename T> class Func_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define FD679F0D4483D964_A3232B87A22465EF_OFFSET UNITYSDK_OFFSET(0xC42EA40)
#define FD679F0D4483D964_A5D5763EAD550297_OFFSET UNITYSDK_OFFSET(0xC42EA50)
#define FD679F0D4483D964_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xC42E830)
#define FD679F0D4483D964_AE057DB71B009F21_OFFSET UNITYSDK_OFFSET(0xC42E800)
#define FD679F0D4483D964_AEC697E2E3621099_OFFSET UNITYSDK_OFFSET(0xC42EA60)
#define FD679F0D4483D964_BF7991081D2F8BEB_OFFSET UNITYSDK_OFFSET(0xC42E820)
#define FD679F0D4483D964_E0F5F5158D943330_OFFSET UNITYSDK_OFFSET(0xC42E810)
#define FD679F0D4483D964_E1B9D0A77FFF3D89_OFFSET UNITYSDK_OFFSET(0xC42EA70)
#define FD679F0D4483D964_F54D83775F1EBB52_OFFSET UNITYSDK_OFFSET(0xC42EA30)
#define FD679F0D4483D964__CTOR_OFFSET UNITYSDK_OFFSET(0xC42EA10)

inline static constexpr unsigned int FD679F0D4483D964_TypeDefinitionIndex = 12901;

struct alignas(8) FD679F0D4483D964
{
	::UnityEngine::Vector3 E6AC91F2414B9655; // 0x10
	::System::Single FB9B82D22553DF5F; // 0x1C
	::System::Boolean F11FDAAAEE42963C; // 0x20
	::System::Byte _padding0[0x7];
	::System::Func_1<::System::Boolean>* BC5FDD98B30B5C84; // 0x28

	::System::Void _ctor(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single F117D6EABE60D695, ::System::Boolean FA4689DFB81A8F34, ::System::Func_1<::System::Boolean>* AF4E93AEFC1C80AB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::System::Boolean, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FD679F0D4483D964__CTOR_OFFSET))(this, FDA3051A4860F5DD, F117D6EABE60D695, FA4689DFB81A8F34, AF4E93AEFC1C80AB);
	}

	::System::Void AE057DB71B009F21(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FD679F0D4483D964_AE057DB71B009F21_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E0F5F5158D943330()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD679F0D4483D964_E0F5F5158D943330_OFFSET))(this);
	}

	::System::Single BF7991081D2F8BEB()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FD679F0D4483D964_BF7991081D2F8BEB_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + FD679F0D4483D964_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void F54D83775F1EBB52(::UnityEngine::Vector3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FD679F0D4483D964_F54D83775F1EBB52_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void A3232B87A22465EF(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FD679F0D4483D964_A3232B87A22465EF_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 A5D5763EAD550297()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FD679F0D4483D964_A5D5763EAD550297_OFFSET))(this);
	}

	::System::Void AEC697E2E3621099(::System::Func_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + FD679F0D4483D964_AEC697E2E3621099_OFFSET))(this, E195662459BB85EA);
	}

	::System::Func_1<::System::Boolean>* E1B9D0A77FFF3D89()
	{
		return ((::System::Func_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD679F0D4483D964_E1B9D0A77FFF3D89_OFFSET))(this);
	}
};
