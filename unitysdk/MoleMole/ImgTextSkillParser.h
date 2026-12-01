#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ImgTextParserBase.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }

#define MOLEMOLE_IMGTEXTSKILLPARSER_BDDJDGBBCJG_OFFSET UNITYSDK_OFFSET(0x1725D3F0)
#define MOLEMOLE_IMGTEXTSKILLPARSER_FGBDLJNBHFN_OFFSET UNITYSDK_OFFSET(0x1725CA10)
#define MOLEMOLE_IMGTEXTSKILLPARSER_MJHOLEFGNAE_OFFSET UNITYSDK_OFFSET(0x1725D1C0)
#define MOLEMOLE_IMGTEXTSKILLPARSER_SETLEVEL_OFFSET UNITYSDK_OFFSET(0x1725C9C0)
#define MOLEMOLE_IMGTEXTSKILLPARSER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1725D2E0)
#define MOLEMOLE_IMGTEXTSKILLPARSER__CTOR_OFFSET UNITYSDK_OFFSET(0x1725D280)

namespace MoleMole
{
	inline static constexpr unsigned int ImgTextSkillParser_TypeDefinitionIndex = 46495;

	class ImgTextSkillParser : public ::MoleMole::ImgTextParserBase
	{
	public:
		static ::System::Text::RegularExpressions::Regex** StaticGet_OJBMHMNGDOP()
		{
			return (::System::Text::RegularExpressions::Regex**)Il2CppClass::FromTypeDefinitionIndex(ImgTextSkillParser_TypeDefinitionIndex)->GetStaticField(0x44930);
		}
		static ::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::String*>>** StaticGet_HPMHBDJDINP()
		{
			return (::System::Collections::Generic::List_1<::System::ValueTuple_3<::System::Int32, ::System::Int32, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(ImgTextSkillParser_TypeDefinitionIndex)->GetStaticField(0x44938);
		}
		::System::Int32 m_skillLevel; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER__CCTOR_OFFSET))();
		}

		::System::Void SetLevel(::System::Int32 AFIGEKDGGDN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER_SETLEVEL_OFFSET))(this, AFIGEKDGGDN);
		}

		::System::String* FGBDLJNBHFN(::System::String* KGCEBLMAJAJ)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER_FGBDLJNBHFN_OFFSET))(this, KGCEBLMAJAJ);
		}

		::System::String* MJHOLEFGNAE(::System::Int32 ABNJALBKMDJ, ::System::Int32 DLHGHHLEJIO)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER_MJHOLEFGNAE_OFFSET))(this, ABNJALBKMDJ, DLHGHHLEJIO);
		}

		::System::String* BDDJDGBBCJG(::System::String* JHCNJMPAMGC)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_IMGTEXTSKILLPARSER_BDDJDGBBCJG_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
