#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Text::RegularExpressions { class Match; }
namespace System::Text::RegularExpressions { class MatchEvaluator; }

#define CNJFMJFEMFA___C_DGBLFNAPOMN_OFFSET UNITYSDK_OFFSET(0x17033E00)
#define CNJFMJFEMFA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17033DB0)
#define CNJFMJFEMFA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17033DF0)

inline static constexpr unsigned int CNJFMJFEMFA___c_TypeDefinitionIndex = 66355;

class CNJFMJFEMFA___c : public ::System::Object
{
public:
	static ::System::Text::RegularExpressions::MatchEvaluator** StaticGet___9__40_0()
	{
		return (::System::Text::RegularExpressions::MatchEvaluator**)Il2CppClass::FromTypeDefinitionIndex(CNJFMJFEMFA___c_TypeDefinitionIndex)->GetStaticField(0x51A20);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNJFMJFEMFA___c_TypeDefinitionIndex)->GetStaticField(0x51A28);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNJFMJFEMFA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNJFMJFEMFA___C__CTOR_OFFSET))(this);
	}

	::System::String* DGBLFNAPOMN(::System::Text::RegularExpressions::Match* FLECECGLAEC)
	{
		return ((::System::String*(*)(::PVOID, ::System::Text::RegularExpressions::Match*))((::PBYTE)hIl2Cpp + CNJFMJFEMFA___C_DGBLFNAPOMN_OFFSET))(this, FLECECGLAEC);
	}
};
