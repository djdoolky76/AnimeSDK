#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ZXing/Common/ECI.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_1_OFFSET UNITYSDK_OFFSET(0x153C55F0)
#define ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET UNITYSDK_OFFSET(0x153C5750)
#define ZXING_COMMON_CHARACTERSETECI_GETCHARACTERSETECIBYNAME_OFFSET UNITYSDK_OFFSET(0x153C5940)
#define ZXING_COMMON_CHARACTERSETECI__CCTOR_OFFSET UNITYSDK_OFFSET(0x153C4880)
#define ZXING_COMMON_CHARACTERSETECI__CTOR_OFFSET UNITYSDK_OFFSET(0x153C4860)

namespace ZXing::Common
{
	inline static constexpr unsigned int CharacterSetECI_TypeDefinitionIndex = 58653;

	class CharacterSetECI : public ::ZXing::Common::ECI
	{
	public:
		static ::System::Collections::Generic::IDictionary_2<::System::Int32, ::ZXing::Common::CharacterSetECI*>** StaticGet_VALUE_TO_ECI()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::Int32, ::ZXing::Common::CharacterSetECI*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterSetECI_TypeDefinitionIndex)->GetStaticField(0x2D0A8, 2);
		}
		static ::System::Collections::Generic::IDictionary_2<::System::String*, ::ZXing::Common::CharacterSetECI*>** StaticGet_NAME_TO_ECI()
		{
			return (::System::Collections::Generic::IDictionary_2<::System::String*, ::ZXing::Common::CharacterSetECI*>**)Il2CppClass::FromTypeDefinitionIndex(CharacterSetECI_TypeDefinitionIndex)->GetStaticField(0x2D0B0, 2);
		}
		::System::String* encodingName; // 0x18

		::System::Void _ctor(::System::Int32 E195662459BB85EA, ::System::String* EBC8005540C2E837)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_COMMON_CHARACTERSETECI__CTOR_OFFSET))(this, E195662459BB85EA, EBC8005540C2E837);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ZXING_COMMON_CHARACTERSETECI__CCTOR_OFFSET))();
		}

		static ::System::Void addCharacterSet(::System::Int32 E195662459BB85EA, ::Il2CppArray<::System::String*>* B30F8E3D04B74F5D)
		{
			return ((::System::Void(*)(::System::Int32, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_OFFSET))(E195662459BB85EA, B30F8E3D04B74F5D);
		}

		static ::System::Void addCharacterSet_1(::System::Int32 E195662459BB85EA, ::System::String* EBC8005540C2E837)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + ZXING_COMMON_CHARACTERSETECI_ADDCHARACTERSET_1_OFFSET))(E195662459BB85EA, EBC8005540C2E837);
		}

		static ::ZXing::Common::CharacterSetECI* getCharacterSetECIByName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::ZXing::Common::CharacterSetECI*(*)(::System::String*))((::PBYTE)hIl2Cpp + ZXING_COMMON_CHARACTERSETECI_GETCHARACTERSETECIBYNAME_OFFSET))(E72BDBB74FF9E4A2);
		}
	};
}
