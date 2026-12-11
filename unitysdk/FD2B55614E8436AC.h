#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Component; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Timeline { class TrackAsset; }

#define FD2B55614E8436AC_A6999D3EA63381B3_OFFSET UNITYSDK_OFFSET(0xB8EE580)
#define FD2B55614E8436AC_B0DDC209E47F2264_OFFSET UNITYSDK_OFFSET(0xB8EE540)
#define FD2B55614E8436AC_B7C32A013C25A1A9_OFFSET UNITYSDK_OFFSET(0xB8EE3C0)
#define FD2B55614E8436AC_BA783C4D23E7B801_OFFSET UNITYSDK_OFFSET(0xB8EE550)
#define FD2B55614E8436AC_E569D12FAFC9B8B0_OFFSET UNITYSDK_OFFSET(0xB8EE560)
#define FD2B55614E8436AC_E5760347CD5C70BF_OFFSET UNITYSDK_OFFSET(0xB8EE520)
#define FD2B55614E8436AC_E7E77987CD521243_OFFSET UNITYSDK_OFFSET(0xB8EE510)
#define FD2B55614E8436AC_E9FCB8B9164DC60E_OFFSET UNITYSDK_OFFSET(0xB8EE530)
#define FD2B55614E8436AC_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xB8EE2E0)
#define FD2B55614E8436AC_F55B05782C039A2F_OFFSET UNITYSDK_OFFSET(0xB8EE500)
#define FD2B55614E8436AC__CTOR_OFFSET UNITYSDK_OFFSET(0xB8EE570)

inline static constexpr unsigned int FD2B55614E8436AC_TypeDefinitionIndex = 9376;

class FD2B55614E8436AC : public ::System::Object
{
public:
	::UnityEngine::Transform* A502F0E3B1958069; // 0x10
	::UnityEngine::Transform* BAECD6DCEAE8C341; // 0x18
	::UnityEngine::Component* B7D3E0AEC79F00DA; // 0x20
	::UnityEngine::Timeline::TrackAsset* A833C74E0B31D33A; // 0x28
	::UnityEngine::GameObject* AE9A58535C63BA41; // 0x30
	::System::Double BEB311C58EF474AD; // 0x38
	::System::Boolean F5C459FB7A2E4A11; // 0x40
	::System::Byte _padding0[0x7];
	::System::Double E5ED41801A1AAF41; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC__CTOR_OFFSET))(this);
	}

	::System::Void F2C50CDCC4F7DA5B(::System::Single A4ABAC4D6CB7DA47)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_F2C50CDCC4F7DA5B_OFFSET))(this, A4ABAC4D6CB7DA47);
	}

	::UnityEngine::GameObject* F55B05782C039A2F()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_F55B05782C039A2F_OFFSET))(this);
	}

	::UnityEngine::Timeline::TrackAsset* E7E77987CD521243()
	{
		return ((::UnityEngine::Timeline::TrackAsset*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_E7E77987CD521243_OFFSET))(this);
	}

	::UnityEngine::Component* E5760347CD5C70BF()
	{
		return ((::UnityEngine::Component*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_E5760347CD5C70BF_OFFSET))(this);
	}

	::UnityEngine::Transform* E9FCB8B9164DC60E()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_E9FCB8B9164DC60E_OFFSET))(this);
	}

	::System::Boolean B0DDC209E47F2264()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_B0DDC209E47F2264_OFFSET))(this);
	}

	::System::Boolean B7C32A013C25A1A9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_B7C32A013C25A1A9_OFFSET))(this);
	}

	::UnityEngine::Transform* BA783C4D23E7B801()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_BA783C4D23E7B801_OFFSET))(this);
	}

	::System::Double E569D12FAFC9B8B0()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_E569D12FAFC9B8B0_OFFSET))(this);
	}

	::System::Double A6999D3EA63381B3()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + FD2B55614E8436AC_A6999D3EA63381B3_OFFSET))(this);
	}
};
