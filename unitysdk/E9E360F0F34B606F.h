#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOptResult.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformanceContextBase.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagContainer; }
namespace miHoYo::HYG::GameplayTags { class IReadOnlyGameplayTagContainerPro; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }
namespace miHoYo::HYG::Performance { class IScreenEffect; }
namespace miHoYo::HYG::Performance { class PerformProfileContext; }

#define E9E360F0F34B606F_A152D7B36B552C53_OFFSET UNITYSDK_OFFSET(0xA60C230)
#define E9E360F0F34B606F_A2309CFB3EFF1C78_OFFSET UNITYSDK_OFFSET(0xA60C0C0)
#define E9E360F0F34B606F_A8AD57BE5D2F0055_OFFSET UNITYSDK_OFFSET(0xA60BC00)
#define E9E360F0F34B606F_A90E2686E4056443_OFFSET UNITYSDK_OFFSET(0xA60CCA0)
#define E9E360F0F34B606F_AA5D4ACBFC75BE09_OFFSET UNITYSDK_OFFSET(0xA60C4B0)
#define E9E360F0F34B606F_AC61A2C03DED1998_OFFSET UNITYSDK_OFFSET(0xA60C5A0)
#define E9E360F0F34B606F_ACD40EF8AAA47D22_OFFSET UNITYSDK_OFFSET(0xA60C9E0)
#define E9E360F0F34B606F_AD66E7B5DA104883_OFFSET UNITYSDK_OFFSET(0xA60C880)
#define E9E360F0F34B606F_AECD554283530F2E_OFFSET UNITYSDK_OFFSET(0xA60CCB0)
#define E9E360F0F34B606F_B0010FD46AC4B465_OFFSET UNITYSDK_OFFSET(0xA60B630)
#define E9E360F0F34B606F_B53636C56A318288_OFFSET UNITYSDK_OFFSET(0xA60C290)
#define E9E360F0F34B606F_B804630B223B00F8_OFFSET UNITYSDK_OFFSET(0xA60CFA0)
#define E9E360F0F34B606F_B8ABB6E4B08E7A82_OFFSET UNITYSDK_OFFSET(0xA60C870)
#define E9E360F0F34B606F_BB9A6F7ADC67A46C_OFFSET UNITYSDK_OFFSET(0xA60C5B0)
#define E9E360F0F34B606F_BDB7C33DB869FBB0_OFFSET UNITYSDK_OFFSET(0xA60B8D0)
#define E9E360F0F34B606F_E0A35654D52C0369_OFFSET UNITYSDK_OFFSET(0xA60C740)
#define E9E360F0F34B606F_E12B5BC694D1978B_OFFSET UNITYSDK_OFFSET(0xA60A840)
#define E9E360F0F34B606F_E50D59E50F62E467_OFFSET UNITYSDK_OFFSET(0xA60C0D0)
#define E9E360F0F34B606F_ECEE2A86D2540FAB_OFFSET UNITYSDK_OFFSET(0xA60B430)
#define E9E360F0F34B606F_F2CD7B87C89F1865_OFFSET UNITYSDK_OFFSET(0xA60D230)
#define E9E360F0F34B606F_F4E742184E1AABC1_OFFSET UNITYSDK_OFFSET(0xA60BFF0)
#define E9E360F0F34B606F_F64CA687B6F2D873_OFFSET UNITYSDK_OFFSET(0xA60A6F0)
#define E9E360F0F34B606F_F9B27C99B4CA1366_OFFSET UNITYSDK_OFFSET(0xA60C4C0)
#define E9E360F0F34B606F_FBC4C318BC32EDCE_OFFSET UNITYSDK_OFFSET(0xA60CD90)
#define E9E360F0F34B606F_FD4B37AC985BCAA8_OFFSET UNITYSDK_OFFSET(0xA60D220)
#define E9E360F0F34B606F_FE4AF83765A7FDB4_OFFSET UNITYSDK_OFFSET(0xA60CB40)
#define E9E360F0F34B606F__CTOR_OFFSET UNITYSDK_OFFSET(0xA60CDA0)

inline static constexpr unsigned int E9E360F0F34B606F_TypeDefinitionIndex = 2777;

class E9E360F0F34B606F : public ::miHoYo::HYG::Performance::PerformanceContextBase
{
public:
	::UnityEngine::Transform* ED9010A8C3930BEA; // 0x18
	::System::Collections::Generic::List_1<::System::UInt32>* A64EE89AFDB294E6; // 0x20
	::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* B9656FF5BDB5EB64; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Performance::IScreenEffect*>* B693D2C621C10CD7; // 0x30
	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::PerformProfileContext*>* A6C6280318CCA3A9; // 0x38
	::System::Collections::Generic::List_1<::System::UInt32>* F7CA8E5A355DFEFC; // 0x40
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* F5FBEFBB87E262F5; // 0x48
	::System::String* EB4B4511574F05DD; // 0x50
	::miHoYo::HYG::GameplayTags::GameplayTagContainer* B04A26DCB1981690; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* A50BB5CDDBE545E3; // 0x60
	::System::Collections::Generic::List_1<::System::UInt32>* EF9BC1C4C0504F91; // 0x68
	::System::Boolean E9A4142BD1BC2CCD; // 0x70
	::System::Byte _padding0[0x3];
	::System::UInt32 B90A8B38AE8ED289; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F__CTOR_OFFSET))(this);
	}

	::System::Void F64CA687B6F2D873(::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro* ECBE07B088EA8FC7, ::System::Collections::Generic::HashSet_1<::System::UInt64>* A0D2D2A6C4E44C73)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::IReadOnlyGameplayTagContainerPro*, ::System::Collections::Generic::HashSet_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_F64CA687B6F2D873_OFFSET))(this, ECBE07B088EA8FC7, A0D2D2A6C4E44C73);
	}

	::System::Void E12B5BC694D1978B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_E12B5BC694D1978B_OFFSET))(this);
	}

	static ::System::Void ECEE2A86D2540FAB(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_ECEE2A86D2540FAB_OFFSET))(EE32B1CCBFAD5A5B);
	}

	::System::Void A8AD57BE5D2F0055(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>* A6898111599DA86F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_A8AD57BE5D2F0055_OFFSET))(this, A6898111599DA86F);
	}

	::System::Void F4E742184E1AABC1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_F4E742184E1AABC1_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* A2309CFB3EFF1C78()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_A2309CFB3EFF1C78_OFFSET))(this);
	}

	::System::Void E50D59E50F62E467()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_E50D59E50F62E467_OFFSET))(this);
	}

	::System::Void BDB7C33DB869FBB0(::System::Boolean F6574C8D90BC8D32)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_BDB7C33DB869FBB0_OFFSET))(this, F6574C8D90BC8D32);
	}

	::System::Void A152D7B36B552C53(::miHoYo::HYG::HYGCamera::HYGCameraState* FFBE49A82BA1ACC4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_A152D7B36B552C53_OFFSET))(this, FFBE49A82BA1ACC4);
	}

	::System::Void B53636C56A318288(::System::UInt32 ACEE1142FD700270, ::System::UInt32 FC9AA77660EBEAEE)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_B53636C56A318288_OFFSET))(this, ACEE1142FD700270, FC9AA77660EBEAEE);
	}

	::System::Void AA5D4ACBFC75BE09(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_AA5D4ACBFC75BE09_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F9B27C99B4CA1366(::miHoYo::HYG::Entities::Entity A729875DF9D84702)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_F9B27C99B4CA1366_OFFSET))(this, A729875DF9D84702);
	}

	::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Performance::IScreenEffect*>* AC61A2C03DED1998()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::HYG::Performance::IScreenEffect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_AC61A2C03DED1998_OFFSET))(this);
	}

	::UnityEngine::Transform* BB9A6F7ADC67A46C()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_BB9A6F7ADC67A46C_OFFSET))(this);
	}

	::System::Void E0A35654D52C0369(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_E0A35654D52C0369_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::PerformProfileContext*>* B8ABB6E4B08E7A82()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::PerformProfileContext*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_B8ABB6E4B08E7A82_OFFSET))(this);
	}

	::System::Void AD66E7B5DA104883(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_AD66E7B5DA104883_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void ACD40EF8AAA47D22()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_ACD40EF8AAA47D22_OFFSET))(this);
	}

	::System::Void FE4AF83765A7FDB4(::System::UInt32 B57E986FA72EB91A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_FE4AF83765A7FDB4_OFFSET))(this, B57E986FA72EB91A);
	}

	::System::UInt32 A90E2686E4056443()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_A90E2686E4056443_OFFSET))(this);
	}

	::System::Void AECD554283530F2E()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_AECD554283530F2E_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* FBC4C318BC32EDCE()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_FBC4C318BC32EDCE_OFFSET))(this);
	}

	::System::Void B804630B223B00F8(::System::UInt32 B57E986FA72EB91A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_B804630B223B00F8_OFFSET))(this, B57E986FA72EB91A);
	}

	::System::Void FD4B37AC985BCAA8(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_FD4B37AC985BCAA8_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B0010FD46AC4B465()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_B0010FD46AC4B465_OFFSET))(this);
	}

	::System::Void F2CD7B87C89F1865(::miHoYo::HYG::HYGCamera::HYGCameraState* FFBE49A82BA1ACC4, ::miHoYo::HYG::HYGCamera::CameraOptResult EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult))((::PBYTE)hIl2Cpp + E9E360F0F34B606F_F2CD7B87C89F1865_OFFSET))(this, FFBE49A82BA1ACC4, EA4F97DD668BF1E6);
	}
};
