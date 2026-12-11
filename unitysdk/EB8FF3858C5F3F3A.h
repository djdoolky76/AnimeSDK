#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EB8FF3858C5F3F3A_ThrowKind.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EndPlayReason.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EICSpinningTopAuthoring; }

#define EB8FF3858C5F3F3A_A0D2EDE9275A0628_OFFSET UNITYSDK_OFFSET(0xB0918D0)
#define EB8FF3858C5F3F3A_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB08FDC0)
#define EB8FF3858C5F3F3A_A49EE4DF4D4E9184_OFFSET UNITYSDK_OFFSET(0xB0905C0)
#define EB8FF3858C5F3F3A_A7F74733D7CBD6D0_OFFSET UNITYSDK_OFFSET(0xB092190)
#define EB8FF3858C5F3F3A_AB85ACEFEED2AFE6_OFFSET UNITYSDK_OFFSET(0xB091AA0)
#define EB8FF3858C5F3F3A_B89F5AB1B817E900_OFFSET UNITYSDK_OFFSET(0xB0927C0)
#define EB8FF3858C5F3F3A_B9CE1357341DEB46_OFFSET UNITYSDK_OFFSET(0xB08FDB0)
#define EB8FF3858C5F3F3A_BB8BF304DFFACA3B_OFFSET UNITYSDK_OFFSET(0xB090010)
#define EB8FF3858C5F3F3A_BE4DCF0FC9CEF328_OFFSET UNITYSDK_OFFSET(0xB08FDD0)
#define EB8FF3858C5F3F3A_E167F2DBF524C7B5_OFFSET UNITYSDK_OFFSET(0xB090940)
#define EB8FF3858C5F3F3A_E2AEBFFC32D5B5E6_OFFSET UNITYSDK_OFFSET(0xB08FF40)
#define EB8FF3858C5F3F3A_E2DCC5C63BBE4B8A_OFFSET UNITYSDK_OFFSET(0xB0902A0)
#define EB8FF3858C5F3F3A_EED458B682F4A5A1_OFFSET UNITYSDK_OFFSET(0xB091590)
#define EB8FF3858C5F3F3A_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB090820)
#define EB8FF3858C5F3F3A_FC754DD7B547565F_OFFSET UNITYSDK_OFFSET(0xB092460)
#define EB8FF3858C5F3F3A__CTOR_OFFSET UNITYSDK_OFFSET(0xB0904A0)

inline static constexpr unsigned int EB8FF3858C5F3F3A_TypeDefinitionIndex = 6113;

class EB8FF3858C5F3F3A : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::Int32 F554B61E4334E64F = 0x1; // 0x0
	// static const ::System::Int32 E23F64E305C66566 = 0x4; // 0x0
	// static const ::System::Single B97E3ED1F04DEB7C; // 0x0
	// static const ::System::Single B657AA5DF3DDC647; // 0x0
	// static const ::System::Single BDDA0DA007521107; // 0x0
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* AC8803ABC463EB79; // 0x58
	::System::Collections::Generic::List_1<::System::Int32>* F19889E677ACB400; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FFDE59B740D4FBE6; // 0x68
	::System::Collections::Generic::List_1<::System::Single>* A73FD42922446AC4; // 0x70
	::miHoYo::HYG::Entities::Entity FD18471723B44939; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A__CTOR_OFFSET))(this);
	}

	::System::Void B9CE1357341DEB46(::miHoYo::HYG::Entities::EndPlayReason BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_B9CE1357341DEB46_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_A27B4288015A37D4_OFFSET))(this);
	}

	::UnityEngine::Vector3 BE4DCF0FC9CEF328()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_BE4DCF0FC9CEF328_OFFSET))(this);
	}

	::System::Void E2AEBFFC32D5B5E6(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_E2AEBFFC32D5B5E6_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void BB8BF304DFFACA3B(::miHoYo::HYG::Entities::EndPlayReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EndPlayReason))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_BB8BF304DFFACA3B_OFFSET))(this, ABF0A19B81CAB3C5);
	}

	::System::Void E2DCC5C63BBE4B8A(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_E2DCC5C63BBE4B8A_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Void A49EE4DF4D4E9184()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_A49EE4DF4D4E9184_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E167F2DBF524C7B5(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::System::Int32 E5BF7136563FAB18, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::Single AA4F921359F62293, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Collections::Generic::List_1<::System::Int32>* AE9F5E33287E1119, ::System::Collections::Generic::List_1<::System::Single>* A616C2C7FE2424AA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Int32, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_E167F2DBF524C7B5_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, E5BF7136563FAB18, B317EBBE7F1D679C, A73673CEA1F7D31D, AA4F921359F62293, F73FAE8127CAD413, AE9F5E33287E1119, A616C2C7FE2424AA);
	}

	::miHoYo::HYG::Entities::Entity EED458B682F4A5A1(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::System::Single AA4F921359F62293, ::System::String* EEA3E2B889B6419D)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_EED458B682F4A5A1_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, AA4F921359F62293, EEA3E2B889B6419D);
	}

	::miHoYo::HYG::Entities::Entity FC754DD7B547565F(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::String* EEA3E2B889B6419D)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::String*))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_FC754DD7B547565F_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, A73673CEA1F7D31D, EEA3E2B889B6419D);
	}

	::miHoYo::HYG::Entities::Entity B89F5AB1B817E900(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::String* EEA3E2B889B6419D)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::Vector3, ::System::String*))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_B89F5AB1B817E900_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, F9EF1CDB5AE4F0DF, EEA3E2B889B6419D);
	}

	::miHoYo::HYG::Entities::Entity A7F74733D7CBD6D0(::System::UInt32 A798D77589A1327C, ::System::UInt32 E72B9E4A6CA40BB4, ::EB8FF3858C5F3F3A_ThrowKind E5BF7136563FAB18, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* A73673CEA1F7D31D, ::System::Single AA4F921359F62293, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Collections::Generic::List_1<::System::Int32>* AE9F5E33287E1119, ::System::Collections::Generic::List_1<::System::Single>* A616C2C7FE2424AA)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::EB8FF3858C5F3F3A_ThrowKind, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*, ::System::Single, ::UnityEngine::Vector3, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Collections::Generic::List_1<::System::Single>*))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_A7F74733D7CBD6D0_OFFSET))(this, A798D77589A1327C, E72B9E4A6CA40BB4, E5BF7136563FAB18, B317EBBE7F1D679C, A73673CEA1F7D31D, AA4F921359F62293, F73FAE8127CAD413, AE9F5E33287E1119, A616C2C7FE2424AA);
	}

	::System::Boolean AB85ACEFEED2AFE6(::miHoYo::HYG::Entities::EICSpinningTopAuthoring* BA09019C228BCFC9, ::UnityEngine::Vector3 B317EBBE7F1D679C, ::UnityEngine::Vector3 F73FAE8127CAD413, ::System::Single AA4F921359F62293)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EICSpinningTopAuthoring*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_AB85ACEFEED2AFE6_OFFSET))(this, BA09019C228BCFC9, B317EBBE7F1D679C, F73FAE8127CAD413, AA4F921359F62293);
	}

	::System::Boolean A0D2EDE9275A0628(::System::String* EEA3E2B889B6419D, ::UnityEngine::Vector3& B317EBBE7F1D679C)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + EB8FF3858C5F3F3A_A0D2EDE9275A0628_OFFSET))(this, EEA3E2B889B6419D, B317EBBE7F1D679C);
	}
};
