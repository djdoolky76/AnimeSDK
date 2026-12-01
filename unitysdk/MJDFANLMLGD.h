#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBGBMJOGMKH.h"

class CIABPLIIMHL;
class CMIIFPHJMEJ;
class DGDGCIIGGCO;
class ECJIBAGPAJN;
namespace System { class EventArgs; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MJDFANLMLGD_DISPOSE_OFFSET UNITYSDK_OFFSET(0x12313EC0)
#define MJDFANLMLGD_HFCAHPADLFJ_OFFSET UNITYSDK_OFFSET(0x12314220)
#define MJDFANLMLGD_IMGDNDJBIHD_OFFSET UNITYSDK_OFFSET(0x12314940)
#define MJDFANLMLGD_ONCREATE_OFFSET UNITYSDK_OFFSET(0x12313C80)
#define MJDFANLMLGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x12314210)
#define MJDFANLMLGD__CTOR_OFFSET UNITYSDK_OFFSET(0x12314050)

inline static constexpr unsigned int MJDFANLMLGD_TypeDefinitionIndex = 92089;

class MJDFANLMLGD
{
public:
	static ::System::Boolean* StaticGet_FLKIMJEAJAF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(MJDFANLMLGD_TypeDefinitionIndex)->GetStaticField(0x11A80);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::ECJIBAGPAJN*>* LMOJHLFKCOL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDFANLMLGD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MJDFANLMLGD__CCTOR_OFFSET))();
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDFANLMLGD_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDFANLMLGD_DISPOSE_OFFSET))(this);
	}

	::System::Void HFCAHPADLFJ(::System::EventArgs* HICIJLFGCNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MJDFANLMLGD_HFCAHPADLFJ_OFFSET))(this, HICIJLFGCNL);
	}

	::System::Void IMGDNDJBIHD(::System::Int32 CGOPNKBPIMM, ::FBGBMJOGMKH EONDAOFJNKI, ::CIABPLIIMHL* JEPEBOANLLG, ::DGDGCIIGGCO* FEJGHKDKIIL, ::CMIIFPHJMEJ* DIPAMCOIFKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FBGBMJOGMKH, ::CIABPLIIMHL*, ::DGDGCIIGGCO*, ::CMIIFPHJMEJ*))((::PBYTE)hIl2Cpp + MJDFANLMLGD_IMGDNDJBIHD_OFFSET))(this, CGOPNKBPIMM, EONDAOFJNKI, JEPEBOANLLG, FEJGHKDKIIL, DIPAMCOIFKL);
	}
};
