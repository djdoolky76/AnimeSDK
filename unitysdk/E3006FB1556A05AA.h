#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B11306EEF715728D.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E3006FB1556A05AA__CCTOR_OFFSET UNITYSDK_OFFSET(0x686B1A0)

inline static constexpr unsigned int E3006FB1556A05AA_TypeDefinitionIndex = 31806;

class E3006FB1556A05AA : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::B11306EEF715728D>** StaticGet_BF8833E7B014E90B()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::B11306EEF715728D>**)Il2CppClass::FromTypeDefinitionIndex(E3006FB1556A05AA_TypeDefinitionIndex)->GetStaticField(0x17AB0, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E3006FB1556A05AA__CCTOR_OFFSET))();
	}
};
