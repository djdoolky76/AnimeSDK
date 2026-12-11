#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::Entities { class PrefabBakedData; }

#define FD277EB8C79A9E26_A8D8632552743CF1_OFFSET UNITYSDK_OFFSET(0xAFBFA20)
#define FD277EB8C79A9E26_E7693FED259C2328_OFFSET UNITYSDK_OFFSET(0xAFBF0A0)
#define FD277EB8C79A9E26_ECF69B250F5E06FA_OFFSET UNITYSDK_OFFSET(0xAFBF6A0)
#define FD277EB8C79A9E26_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xAFBF200)
#define FD277EB8C79A9E26_F1157932E45DD987_OFFSET UNITYSDK_OFFSET(0xAFBEDA0)
#define FD277EB8C79A9E26_F4038D6913BC4158_1_OFFSET UNITYSDK_OFFSET(0xAFBFCE0)
#define FD277EB8C79A9E26_F4038D6913BC4158_OFFSET UNITYSDK_OFFSET(0xAFBF450)
#define FD277EB8C79A9E26_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xAFBF8E0)
#define FD277EB8C79A9E26_FB58A135004303BF_OFFSET UNITYSDK_OFFSET(0xAFBEEA0)
#define FD277EB8C79A9E26__CTOR_OFFSET UNITYSDK_OFFSET(0xAFBF7B0)

inline static constexpr unsigned int FD277EB8C79A9E26_TypeDefinitionIndex = 5743;

class FD277EB8C79A9E26 : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* F3E92C3EF9B93179; // 0x0
	// static const ::System::String* AFA57171CC62AECC; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::HYG::Entities::PrefabBakedData*>* FC7FE145E0CDEFF2; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* A3A81ED9FDFECFCF; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Nullable_1<::miHoYo::HYG::HTransform>>* ED4831A6EAD27C11; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26__CTOR_OFFSET))(this);
	}

	static ::System::String* F1157932E45DD987(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_F1157932E45DD987_OFFSET))(F3750C4E81B54C2E);
	}

	static ::System::Nullable_1<::miHoYo::HYG::HTransform> FB58A135004303BF(::UnityEngine::GameObject* BC540AF61DCC47B7)
	{
		return ((::System::Nullable_1<::miHoYo::HYG::HTransform>(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_FB58A135004303BF_OFFSET))(BC540AF61DCC47B7);
	}

	::System::Boolean E7693FED259C2328(::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::Entities::PrefabBakedData*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::Entities::PrefabBakedData*&))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_E7693FED259C2328_OFFSET))(this, F3750C4E81B54C2E, F060E33C3417F783);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Boolean F4038D6913BC4158(::System::String* F3750C4E81B54C2E, ::UnityEngine::GameObject* BE688BEEBC74A929, ::miHoYo::HYG::HTransform& A3074EB62464EE30)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::GameObject*, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_F4038D6913BC4158_OFFSET))(this, F3750C4E81B54C2E, BE688BEEBC74A929, A3074EB62464EE30);
	}

	::System::Boolean ECF69B250F5E06FA(::System::UInt32 A798D77589A1327C, ::miHoYo::HYG::Entities::PrefabBakedData*& F060E33C3417F783)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::miHoYo::HYG::Entities::PrefabBakedData*&))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_ECF69B250F5E06FA_OFFSET))(this, A798D77589A1327C, F060E33C3417F783);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A8D8632552743CF1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_A8D8632552743CF1_OFFSET))(this);
	}

	::System::Boolean F4038D6913BC4158_1(::FB606731043CA770 E60C781D5FF2FD9B, ::miHoYo::HYG::HTransform& A3074EB62464EE30)
	{
		return ((::System::Boolean(*)(::PVOID, ::FB606731043CA770, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + FD277EB8C79A9E26_F4038D6913BC4158_1_OFFSET))(this, E60C781D5FF2FD9B, A3074EB62464EE30);
	}
};
