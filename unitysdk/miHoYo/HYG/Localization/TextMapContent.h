#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LanguageType.h"
#include "unitysdk/miHoYo/HYG/Localization/TextMapBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Localization { class TextMapContentEffect; }

#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE11C00)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_INITVALUE_OFFSET UNITYSDK_OFFSET(0xAE11580)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xAE11810)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGEXPLICITWITHPARAMS_OFFSET UNITYSDK_OFFSET(0xAE11B30)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGEXPLICIT_OFFSET UNITYSDK_OFFSET(0xAE11D00)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGWITHLOCALREPLACE_OFFSET UNITYSDK_OFFSET(0xAE118D0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0xADFE4C0)
#define MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAE118C0)

namespace miHoYo::HYG::Localization
{
	inline static constexpr unsigned int TextMapContent_TypeDefinitionIndex = 5329;

	class TextMapContent : public ::miHoYo::HYG::Localization::TextMapBase
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Localization::TextMapContentEffect*>* effects; // 0x18
		::System::String* value; // 0x20
		::Proto::LanguageType type; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT__CTOR_OFFSET))(this);
		}

		::System::Void InitValue()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_INITVALUE_OFFSET))(this);
		}

		static ::System::String* op_Implicit(::miHoYo::HYG::Localization::TextMapContent* F8A23BFD921A0036)
		{
			return ((::System::String*(*)(::miHoYo::HYG::Localization::TextMapContent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_OP_IMPLICIT_OFFSET))(F8A23BFD921A0036);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* ToStringWithLocalReplace(::miHoYo::HYG::Entities::Entity A650A46A0FDF5836, ::miHoYo::HYG::Entities::Entity BE5DB489DAB7C31B, ::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGWITHLOCALREPLACE_OFFSET))(this, A650A46A0FDF5836, BE5DB489DAB7C31B, B9CB7AB9FE935985);
		}

		::System::String* ToStringExplicitWithParams(::Il2CppArray<::System::Object*>* B9CB7AB9FE935985)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGEXPLICITWITHPARAMS_OFFSET))(this, B9CB7AB9FE935985);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* ToStringExplicit()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LOCALIZATION_TEXTMAPCONTENT_TOSTRINGEXPLICIT_OFFSET))(this);
		}
	};
}
