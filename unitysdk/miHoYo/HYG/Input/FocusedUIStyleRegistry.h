#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_A7CDE2E4B10F6AC2_OFFSET UNITYSDK_OFFSET(0xB776F70)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_B60B8D64624620E3_OFFSET UNITYSDK_OFFSET(0xB7772F0)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_B80801AD5532B52D_OFFSET UNITYSDK_OFFSET(0xB776BA0)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_BCE2132124A8DC00_OFFSET UNITYSDK_OFFSET(0xB776B00)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_E2DD7FC1F585252E_OFFSET UNITYSDK_OFFSET(0xB776D70)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_E4744BC2F880D6D5_OFFSET UNITYSDK_OFFSET(0xB777240)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_EAF605FCF9E26C19_OFFSET UNITYSDK_OFFSET(0xB7772E0)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_FB23D2146AA5278A_OFFSET UNITYSDK_OFFSET(0xB777070)
#define MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB776A30)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int FocusedUIStyleRegistry_TypeDefinitionIndex = 8708;

	class FocusedUIStyleRegistry : public ::UnityEngine::ScriptableObject
	{
	public:
		static ::miHoYo::HYG::Input::FocusedUIStyleRegistry** StaticGet_AB16F9CE2EF64478()
		{
			return (::miHoYo::HYG::Input::FocusedUIStyleRegistry**)Il2CppClass::FromTypeDefinitionIndex(FocusedUIStyleRegistry_TypeDefinitionIndex)->GetStaticField(0xC950, 2);
		}
		static ::System::UInt32* StaticGet_F6E27401E9E0E11D()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(FocusedUIStyleRegistry_TypeDefinitionIndex)->GetStaticField(0x7F04, 1);
		}
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		// static const ::System::String* E41433030D5BA672; // 0x0
		// static const ::System::String* E7C6303D2ACCB869; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>* F3645249D4D9D8AF; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Void BCE2132124A8DC00()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_BCE2132124A8DC00_OFFSET))(this);
		}

		::System::Boolean E2DD7FC1F585252E(::System::String* ECC5D1CC9612B68F, ::System::Int32& A558629AC86B2EC8)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_E2DD7FC1F585252E_OFFSET))(this, ECC5D1CC9612B68F, A558629AC86B2EC8);
		}

		::System::Boolean A7CDE2E4B10F6AC2(::System::Int32 A558629AC86B2EC8, ::System::String*& ECC5D1CC9612B68F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_A7CDE2E4B10F6AC2_OFFSET))(this, A558629AC86B2EC8, ECC5D1CC9612B68F);
		}

		::System::Void B80801AD5532B52D()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_B80801AD5532B52D_OFFSET))(this);
		}

		static ::miHoYo::HYG::Input::FocusedUIStyleRegistry* FB23D2146AA5278A()
		{
			return ((::miHoYo::HYG::Input::FocusedUIStyleRegistry*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_FB23D2146AA5278A_OFFSET))();
		}

		::System::Void E4744BC2F880D6D5()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_E4744BC2F880D6D5_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::Object*>* EAF605FCF9E26C19()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_EAF605FCF9E26C19_OFFSET))(this);
		}

		static ::System::Void B60B8D64624620E3()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_FOCUSEDUISTYLEREGISTRY_B60B8D64624620E3_OFFSET))();
		}
	};
}
