#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A7E05A295160CF71;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define E66249FA103D5AB5_AC5DB411C2D0709F_OFFSET UNITYSDK_OFFSET(0xD02FE60)
#define E66249FA103D5AB5_F8DC194EEA0EBC95_OFFSET UNITYSDK_OFFSET(0xD030280)

inline static constexpr unsigned int E66249FA103D5AB5_TypeDefinitionIndex = 1782;

class E66249FA103D5AB5 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* AC5DB411C2D0709F()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>*(*)())((::PBYTE)hIl2Cpp + E66249FA103D5AB5_AC5DB411C2D0709F_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>* F8DC194EEA0EBC95()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Func_1<::A7E05A295160CF71*>*>*(*)())((::PBYTE)hIl2Cpp + E66249FA103D5AB5_F8DC194EEA0EBC95_OFFSET))();
	}
};
