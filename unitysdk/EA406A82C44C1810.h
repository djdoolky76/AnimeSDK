#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/ABBC6F77FE0AE666.h"

class A54140B8FFD4CC1D;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define EA406A82C44C1810_A811A08AD18C7219_OFFSET UNITYSDK_OFFSET(0x13D20130)
#define EA406A82C44C1810_B4861BCC9EBB0772_OFFSET UNITYSDK_OFFSET(0x13D1C9D0)
#define EA406A82C44C1810_ED58921679C78038_OFFSET UNITYSDK_OFFSET(0x13D1A840)
#define EA406A82C44C1810__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D20080)

inline static constexpr unsigned int EA406A82C44C1810_TypeDefinitionIndex = 61259;

class EA406A82C44C1810 : public ::System::Object
{
public:
	static ::Il2CppArray<::UnityEngine::Vector2Int>** StaticGet_ACEB646D8E28A56B()
	{
		return (::Il2CppArray<::UnityEngine::Vector2Int>**)Il2CppClass::FromTypeDefinitionIndex(EA406A82C44C1810_TypeDefinitionIndex)->GetStaticField(0x2BFD8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EA406A82C44C1810__CCTOR_OFFSET))();
	}

	static ::System::Int32 ED58921679C78038(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>* BE98B1206D385AD0, ::A54140B8FFD4CC1D* F26414C46C419C55)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector2Int>*, ::A54140B8FFD4CC1D*))((::PBYTE)hIl2Cpp + EA406A82C44C1810_ED58921679C78038_OFFSET))(BE98B1206D385AD0, F26414C46C419C55);
	}

	static ::System::Boolean A811A08AD18C7219(::ABBC6F77FE0AE666 A8ED4D0DFAAA0FDA, ::System::Func_2<::UnityEngine::Vector2Int, ::System::Boolean>* FC0AE0B88C06C2F9)
	{
		return ((::System::Boolean(*)(::ABBC6F77FE0AE666, ::System::Func_2<::UnityEngine::Vector2Int, ::System::Boolean>*))((::PBYTE)hIl2Cpp + EA406A82C44C1810_A811A08AD18C7219_OFFSET))(A8ED4D0DFAAA0FDA, FC0AE0B88C06C2F9);
	}

	static ::System::Int32 B4861BCC9EBB0772(::A54140B8FFD4CC1D* F26414C46C419C55, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>* E9DFD71743DB01A3)
	{
		return ((::System::Int32(*)(::A54140B8FFD4CC1D*, ::System::Collections::Generic::IEnumerable_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + EA406A82C44C1810_B4861BCC9EBB0772_OFFSET))(F26414C46C419C55, E9DFD71743DB01A3);
	}
};
