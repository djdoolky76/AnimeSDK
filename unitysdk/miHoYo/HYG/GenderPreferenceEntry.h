#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/BaseSettingEntry.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_GENDERPREFERENCEENTRY_APPLYCURRENTLANGUAGEDEFAULT_OFFSET UNITYSDK_OFFSET(0xC18D300)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_APPLYINDEX_OFFSET UNITYSDK_OFFSET(0xC18C4D0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xC18BF10)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_GETDEFAULTINDEX_OFFSET UNITYSDK_OFFSET(0xC18C380)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC18D040)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_INDEXTOGENDER_OFFSET UNITYSDK_OFFSET(0xC18C9E0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_INDEXTOPROTOGENDER_OFFSET UNITYSDK_OFFSET(0xC18CA90)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_INIT_OFFSET UNITYSDK_OFFSET(0xC18C0F0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_INTERAPPLY_OFFSET UNITYSDK_OFFSET(0xC18CBF0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC18D420)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_ONAPPLY_OFFSET UNITYSDK_OFFSET(0xC18CB30)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY_REFRESHDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0xC18D1F0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0xC18CFD0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xC18D3B0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET UNITYSDK_OFFSET(0xC18D4F0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xC18D1E0)
#define MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET UNITYSDK_OFFSET(0xC18D1D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GenderPreferenceEntry_TypeDefinitionIndex = 11804;

	class GenderPreferenceEntry : public ::miHoYo::HYG::BaseSettingEntry
	{
	public:
		static ::Il2CppArray<::Proto::LanguageType>** StaticGet_GenderedLanguages()
		{
			return (::Il2CppArray<::Proto::LanguageType>**)Il2CppClass::FromTypeDefinitionIndex(GenderPreferenceEntry_TypeDefinitionIndex)->GetStaticField(0xEEB8, 2);
		}
		// static const ::System::String* GenderMale; // 0x0
		// static const ::System::String* GenderFemale; // 0x0
		// static const ::System::String* GenderNeutral; // 0x0
		// static const ::System::String* GenderPlural; // 0x0
		// static const ::System::String* GenderPlayerPref; // 0x0
		// static const ::System::Int32 GenderMaleIndex = 0x0; // 0x0
		// static const ::System::Int32 GenderFemaleIndex = 0x1; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_CANVISIBLE_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_INIT_OFFSET))(this);
		}

		static ::System::Int32 GetDefaultIndex()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_GETDEFAULTINDEX_OFFSET))();
		}

		static ::System::Void ApplyIndex(::System::Int32 B3851F917B499A71)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_APPLYINDEX_OFFSET))(B3851F917B499A71);
		}

		::System::Void OnApply(::System::Object* B4CF108738ECB5B7, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_ONAPPLY_OFFSET))(this, B4CF108738ECB5B7, E8AB97AF3D37CA79);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::Proto::GenderPreferenceType IndexToProtoGender(::System::Int32 B3851F917B499A71)
		{
			return ((::Proto::GenderPreferenceType(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_INDEXTOPROTOGENDER_OFFSET))(B3851F917B499A71);
		}

		::System::Void __iFixBaseProxy_OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		static ::System::String* IndexToGender(::System::Int32 B3851F917B499A71)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_INDEXTOGENDER_OFFSET))(B3851F917B499A71);
		}

		::System::Void RefreshDefaultValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_REFRESHDEFAULTVALUE_OFFSET))(this);
		}

		static ::System::Void ApplyCurrentLanguageDefault()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_APPLYCURRENTLANGUAGEDEFAULT_OFFSET))();
		}

		::System::Void InterApply(::System::Int32 B3851F917B499A71, ::System::Boolean E8AB97AF3D37CA79)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_INTERAPPLY_OFFSET))(this, B3851F917B499A71, E8AB97AF3D37CA79);
		}

		::System::Void OnApplyDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY_ONAPPLYDEFAULT_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_CanVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GENDERPREFERENCEENTRY___IFIXBASEPROXY_CANVISIBLE_OFFSET))(this);
		}
	};
}
