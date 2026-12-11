#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class IdSelectorItem; }
namespace miHoYo::HYG { class SelectorItem; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_IDSELECTOR_GETPERFORMIDRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xAD8F480)
#define MIHOYO_HYG_IDSELECTOR_GETRANDOMPERFORMIDRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xAD8E2A0)
#define MIHOYO_HYG_IDSELECTOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAD8E270)
#define MIHOYO_HYG_IDSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAD8E160)
#define MIHOYO_HYG_IDSELECTOR_LOADSELECTORCONFIG_OFFSET UNITYSDK_OFFSET(0xAD8EF90)
#define MIHOYO_HYG_IDSELECTOR_SAVECACHEMEMORY_OFFSET UNITYSDK_OFFSET(0xAD8F810)
#define MIHOYO_HYG_IDSELECTOR__CCTOR_OFFSET UNITYSDK_OFFSET(0xAD8F380)
#define MIHOYO_HYG_IDSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xAD8F760)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int IdSelector_TypeDefinitionIndex = 5124;

	class IdSelector : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet__context()
		{
			return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB3D8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Single>** StaticGet__tempWeights()
		{
			return (::System::Collections::Generic::List_1<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB3E0, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::IdSelector*>** StaticGet_IdSelectors()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::IdSelector*>**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB3E8, 2);
		}
		static ::System::Collections::Generic::List_1<::miHoYo::HYG::SelectorItem*>** StaticGet_CacheSelectorItems()
		{
			return (::System::Collections::Generic::List_1<::miHoYo::HYG::SelectorItem*>**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB3F0, 2);
		}
		static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet__tempIndexes()
		{
			return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB3F8, 2);
		}
		static ::System::Collections::Generic::List_1<::System::UInt64>** StaticGet_results()
		{
			return (::System::Collections::Generic::List_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(IdSelector_TypeDefinitionIndex)->GetStaticField(0xB400, 2);
		}
		// static const ::System::String* SelectorFilePath; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::IdSelectorItem*>* items; // 0x10
		::System::UInt64 id; // 0x18
		::System::Int32 maxItemCount; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_GET_KEY_OFFSET))(this);
		}

		static ::System::UInt64 GetRandomPerformIdRecursively(::System::UInt64 FACD45542242DFC4, ::Il2CppArray<::System::UInt64>* A9C4966F54711920, ::System::Collections::Generic::List_1<::System::Object*>* A4EE6B511525EC8E, ::System::Int32& B287D4F36A5F719E, ::System::Boolean BBBE012C6449CAD7)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::Il2CppArray<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_GETRANDOMPERFORMIDRECURSIVELY_OFFSET))(FACD45542242DFC4, A9C4966F54711920, A4EE6B511525EC8E, B287D4F36A5F719E, BBBE012C6449CAD7);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::IdSelector*>* LoadSelectorConfig()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::IdSelector*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_LOADSELECTORCONFIG_OFFSET))();
		}

		static ::System::UInt64 GetPerformIdRecursively(::System::UInt64 FACD45542242DFC4, ::Il2CppArray<::System::UInt64>* A9C4966F54711920, ::System::Collections::Generic::List_1<::System::Object*>* A4EE6B511525EC8E, ::System::Boolean BBBE012C6449CAD7)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::Il2CppArray<::System::UInt64>*, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_GETPERFORMIDRECURSIVELY_OFFSET))(FACD45542242DFC4, A9C4966F54711920, A4EE6B511525EC8E, BBBE012C6449CAD7);
		}

		static ::System::Void SaveCacheMemory(::System::UInt64 A798D77589A1327C)
		{
			return ((::System::Void(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_IDSELECTOR_SAVECACHEMEMORY_OFFSET))(A798D77589A1327C);
		}
	};
}
