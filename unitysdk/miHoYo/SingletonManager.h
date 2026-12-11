#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SINGLETONMANAGER_ADDSINGLETONINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C29950)
#define MIHOYO_SINGLETONMANAGER_GETSINGLETONINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C29620)
#define MIHOYO_SINGLETONMANAGER_REMOVESINGLETONINSTANCE_1_OFFSET UNITYSDK_OFFSET(0x7C29AE0)
#define MIHOYO_SINGLETONMANAGER_REMOVESINGLETONINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C297C0)
#define MIHOYO_SINGLETONMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C295C0)
#define MIHOYO_SINGLETONMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x7C297B0)

namespace miHoYo
{
	inline static constexpr unsigned int SingletonManager_TypeDefinitionIndex = 38318;

	class SingletonManager : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet__singletons()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(SingletonManager_TypeDefinitionIndex)->GetStaticField(0x1EC38, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Object* GetSingletonInstance(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Object*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER_GETSINGLETONINSTANCE_OFFSET))(F4332CE61B24CE2F);
		}

		static ::System::Void RemoveSingletonInstance(::System::String* F4332CE61B24CE2F)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER_REMOVESINGLETONINSTANCE_OFFSET))(F4332CE61B24CE2F);
		}

		static ::System::Void AddSingletonInstance(::System::Object* EC46BAAF02BB72DB)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER_ADDSINGLETONINSTANCE_OFFSET))(EC46BAAF02BB72DB);
		}

		static ::System::Void RemoveSingletonInstance_1(::System::Object* EC46BAAF02BB72DB)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SINGLETONMANAGER_REMOVESINGLETONINSTANCE_1_OFFSET))(EC46BAAF02BB72DB);
		}
	};
}
