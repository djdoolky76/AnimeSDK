#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraModuleType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A21CC223F177F4D2_AFD8E94C4FB658CA_OFFSET UNITYSDK_OFFSET(0x8ACB730)
#define A21CC223F177F4D2_B571AD41ECF86D4F_OFFSET UNITYSDK_OFFSET(0x8ACB830)
#define A21CC223F177F4D2_B8A293146EE2ABBD_OFFSET UNITYSDK_OFFSET(0x8ACB720)
#define A21CC223F177F4D2__CCTOR_OFFSET UNITYSDK_OFFSET(0x8ACB840)
#define A21CC223F177F4D2__CTOR_OFFSET UNITYSDK_OFFSET(0x8ACB820)

inline static constexpr unsigned int A21CC223F177F4D2_TypeDefinitionIndex = 20447;

class A21CC223F177F4D2 : public ::System::Attribute
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGCamera::HYGCameraModuleType, ::System::String*>** StaticGet_B904472E3CEF3408()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGCamera::HYGCameraModuleType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(A21CC223F177F4D2_TypeDefinitionIndex)->GetStaticField(0x7128, 2);
	}
	::System::String* A943A1D008E2FCE5; // 0x10
	::miHoYo::HYG::HYGCamera::HYGCameraModuleType E37B18042C23F3DF; // 0x18

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::miHoYo::HYG::HYGCamera::HYGCameraModuleType B6CDE52C1F27A6A8)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HYGCamera::HYGCameraModuleType))((::PBYTE)hIl2Cpp + A21CC223F177F4D2__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B6CDE52C1F27A6A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A21CC223F177F4D2__CCTOR_OFFSET))();
	}

	::miHoYo::HYG::HYGCamera::HYGCameraModuleType B8A293146EE2ABBD()
	{
		return ((::miHoYo::HYG::HYGCamera::HYGCameraModuleType(*)(::PVOID))((::PBYTE)hIl2Cpp + A21CC223F177F4D2_B8A293146EE2ABBD_OFFSET))(this);
	}

	::System::String* AFD8E94C4FB658CA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A21CC223F177F4D2_AFD8E94C4FB658CA_OFFSET))(this);
	}

	::System::String* B571AD41ECF86D4F()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A21CC223F177F4D2_B571AD41ECF86D4F_OFFSET))(this);
	}
};
