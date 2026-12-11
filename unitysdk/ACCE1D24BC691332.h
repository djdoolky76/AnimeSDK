#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define ACCE1D24BC691332_A0AB056FFE7C1CD2_OFFSET UNITYSDK_OFFSET(0xB4EC8D0)
#define ACCE1D24BC691332_ABCECE56E07681FA_OFFSET UNITYSDK_OFFSET(0xB4EC780)
#define ACCE1D24BC691332_F698EF50EDB2FC14_OFFSET UNITYSDK_OFFSET(0xB4ECA30)
#define ACCE1D24BC691332_FF7A2847745F394B_OFFSET UNITYSDK_OFFSET(0xB4ECBB0)

inline static constexpr unsigned int ACCE1D24BC691332_TypeDefinitionIndex = 7673;

class ACCE1D24BC691332 : public ::System::Object
{
public:
	static ::System::String** StaticGet_BBD45351B9A465A9()
	{
		return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(ACCE1D24BC691332_TypeDefinitionIndex)->GetStaticField(0xC488, 2);
	}

	static ::System::String* ABCECE56E07681FA()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + ACCE1D24BC691332_ABCECE56E07681FA_OFFSET))();
	}

	static ::System::Func_2<::System::String*, ::System::Boolean>* A0AB056FFE7C1CD2(::System::String* F67F18989172565E)
	{
		return ((::System::Func_2<::System::String*, ::System::Boolean>*(*)(::System::String*))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_A0AB056FFE7C1CD2_OFFSET))(F67F18989172565E);
	}

	static ::System::Boolean F698EF50EDB2FC14(::System::String* A4C6F942BBB43D99, ::System::String*& F67F18989172565E)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_F698EF50EDB2FC14_OFFSET))(A4C6F942BBB43D99, F67F18989172565E);
	}

	static ::System::Func_2<::System::String*, ::System::Boolean>* FF7A2847745F394B(::System::Collections::Generic::HashSet_1<::System::String*>* BF408A047040626B)
	{
		return ((::System::Func_2<::System::String*, ::System::Boolean>*(*)(::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_FF7A2847745F394B_OFFSET))(BF408A047040626B);
	}
};
