#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

inline static constexpr unsigned int EAAFA199AA383D4F_TypeDefinitionIndex = 27262;

class EAAFA199AA383D4F : public ::System::Object
{
public:
	static ::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>** StaticGet_A95FA3CEFD7BC175()
	{
		return (::System::Func_3<::System::String*, ::System::Type*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EAAFA199AA383D4F_TypeDefinitionIndex)->GetStaticField(0xF000, 2);
	}
};
