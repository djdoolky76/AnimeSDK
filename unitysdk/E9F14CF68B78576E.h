#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/InputFramework/DeviceBinding.h"
#include "unitysdk/miHoYo/HYG/InputFramework/InputDeviceKind.h"
#include "unitysdk/System/ValueTuple_4.h"

class EA9A4FA70F0CB45B;
namespace System { class String; }
namespace System { template <typename T> class WeakReference_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E9F14CF68B78576E_A238BF2083079DE4_OFFSET UNITYSDK_OFFSET(0x8B8C430)
#define E9F14CF68B78576E_A84948CDCC1050E5_OFFSET UNITYSDK_OFFSET(0x8B8B770)
#define E9F14CF68B78576E_A94F3AE947DD2675_OFFSET UNITYSDK_OFFSET(0x8B8C610)
#define E9F14CF68B78576E_AE9EC98F31F30F3F_OFFSET UNITYSDK_OFFSET(0x8B8BE30)
#define E9F14CF68B78576E_AF9878311BB76F09_OFFSET UNITYSDK_OFFSET(0x8B8C120)
#define E9F14CF68B78576E_BFDB1667EC0C5F55_OFFSET UNITYSDK_OFFSET(0x8B8B390)
#define E9F14CF68B78576E_E02CCE0EDC69518B_OFFSET UNITYSDK_OFFSET(0x8B8B280)
#define E9F14CF68B78576E_F1928B14871D63F6_OFFSET UNITYSDK_OFFSET(0x8B8C570)
#define E9F14CF68B78576E_F1F5C93229B570B3_OFFSET UNITYSDK_OFFSET(0x8B8B550)
#define E9F14CF68B78576E_FB999C38E632ADF8_OFFSET UNITYSDK_OFFSET(0x8B8B960)
#define E9F14CF68B78576E_FBD7C636609A3FC2_OFFSET UNITYSDK_OFFSET(0x8B8C1C0)
#define E9F14CF68B78576E_FCC292E3AFDA6099_OFFSET UNITYSDK_OFFSET(0x8B8C850)
#define E9F14CF68B78576E__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8B180)

inline static constexpr unsigned int E9F14CF68B78576E_TypeDefinitionIndex = 20655;

class E9F14CF68B78576E
{
public:
	// static const ::System::String* A587A46E13D69E2A; // 0x0
	::System::Collections::Generic::List_1<::System::WeakReference_1<::EA9A4FA70F0CB45B*>*>* A36CBADED4E5B8CD; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>*>*>* A2D6B63408BE20ED; // 0x18
	::System::Boolean AA846D6D8EECBE2C; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E__CTOR_OFFSET))(this);
	}

	::System::Void E02CCE0EDC69518B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_E02CCE0EDC69518B_OFFSET))(this);
	}

	::System::Boolean BFDB1667EC0C5F55()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_BFDB1667EC0C5F55_OFFSET))(this);
	}

	::System::Void A84948CDCC1050E5(::System::String* F41B6A6834A2B2EB, ::System::Int32 F81B5A7F1F3C11B0, ::miHoYo::HYG::InputFramework::InputDeviceKind EB64A76F246F8DD5)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::miHoYo::HYG::InputFramework::InputDeviceKind))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_A84948CDCC1050E5_OFFSET))(this, F41B6A6834A2B2EB, F81B5A7F1F3C11B0, EB64A76F246F8DD5);
	}

	::System::Void FB999C38E632ADF8(::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_4<::System::String*, ::System::Int32, ::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>>* B9FD62C3E0159C3B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::ValueTuple_4<::System::String*, ::System::Int32, ::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding>>*))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_FB999C38E632ADF8_OFFSET))(this, B9FD62C3E0159C3B);
	}

	::System::Void AE9EC98F31F30F3F(::System::String* F41B6A6834A2B2EB, ::System::Int32 F81B5A7F1F3C11B0, ::miHoYo::HYG::InputFramework::InputDeviceKind EB64A76F246F8DD5, ::miHoYo::HYG::InputFramework::DeviceBinding F50ADAA8F2C8B162)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_AE9EC98F31F30F3F_OFFSET))(this, F41B6A6834A2B2EB, F81B5A7F1F3C11B0, EB64A76F246F8DD5, F50ADAA8F2C8B162);
	}

	::System::Void F1F5C93229B570B3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_F1F5C93229B570B3_OFFSET))(this);
	}

	::System::Void FBD7C636609A3FC2(::EA9A4FA70F0CB45B* BD0655FBA11007E5)
	{
		return ((::System::Void(*)(::PVOID, ::EA9A4FA70F0CB45B*))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_FBD7C636609A3FC2_OFFSET))(this, BD0655FBA11007E5);
	}

	::System::Collections::Generic::IEnumerable_1<::System::Int32>* A238BF2083079DE4(::System::String* F41B6A6834A2B2EB, ::miHoYo::HYG::InputFramework::InputDeviceKind EB64A76F246F8DD5)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::Int32>*(*)(::PVOID, ::System::String*, ::miHoYo::HYG::InputFramework::InputDeviceKind))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_A238BF2083079DE4_OFFSET))(this, F41B6A6834A2B2EB, EB64A76F246F8DD5);
	}

	::System::Void F1928B14871D63F6()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_F1928B14871D63F6_OFFSET))(this);
	}

	::System::Void A94F3AE947DD2675(::EA9A4FA70F0CB45B* BD0655FBA11007E5)
	{
		return ((::System::Void(*)(::PVOID, ::EA9A4FA70F0CB45B*))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_A94F3AE947DD2675_OFFSET))(this, BD0655FBA11007E5);
	}

	::System::Void AF9878311BB76F09()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_AF9878311BB76F09_OFFSET))(this);
	}

	::System::Boolean FCC292E3AFDA6099(::System::String* F41B6A6834A2B2EB, ::System::Int32 F81B5A7F1F3C11B0, ::miHoYo::HYG::InputFramework::InputDeviceKind EB64A76F246F8DD5, ::miHoYo::HYG::InputFramework::DeviceBinding& F50ADAA8F2C8B162)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32, ::miHoYo::HYG::InputFramework::InputDeviceKind, ::miHoYo::HYG::InputFramework::DeviceBinding&))((::PBYTE)hIl2Cpp + E9F14CF68B78576E_FCC292E3AFDA6099_OFFSET))(this, F41B6A6834A2B2EB, F81B5A7F1F3C11B0, EB64A76F246F8DD5, F50ADAA8F2C8B162);
	}
};
