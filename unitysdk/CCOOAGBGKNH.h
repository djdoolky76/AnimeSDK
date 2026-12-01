#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/InputGroup.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CCOOAGBGKNH_NMBJKILJKPI.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CCOOAGBGKNH_GHICJJFDGMG_OFFSET UNITYSDK_OFFSET(0x1393D0D0)
#define CCOOAGBGKNH_IFMFHFDDFED_OFFSET UNITYSDK_OFFSET(0x1393C940)
#define CCOOAGBGKNH_KJIHIAIBDGC_OFFSET UNITYSDK_OFFSET(0x1393D020)
#define CCOOAGBGKNH_LLJCJENKDBN_OFFSET UNITYSDK_OFFSET(0x1393C8D0)
#define CCOOAGBGKNH_NKHBPMOHCAL_OFFSET UNITYSDK_OFFSET(0x1393C850)
#define CCOOAGBGKNH_ONLGLPGFPOM_OFFSET UNITYSDK_OFFSET(0x1393C7A0)
#define CCOOAGBGKNH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1393C700)

inline static constexpr unsigned int CCOOAGBGKNH_TypeDefinitionIndex = 84615;

class CCOOAGBGKNH : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>** StaticGet_FEEJEGPENHO()
	{
		return (::System::Collections::Generic::List_1<::MoleMole::Config::InputGroup>**)Il2CppClass::FromTypeDefinitionIndex(CCOOAGBGKNH_TypeDefinitionIndex)->GetStaticField(0x48380);
	}
	// static const ::System::String* CKHFGFPEAOD; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CCOOAGBGKNH__CCTOR_OFFSET))();
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid ONLGLPGFPOM(::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_ONLGLPGFPOM_OFFSET))(CGCONFOHBOL);
	}

	static ::System::Void NKHBPMOHCAL(::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL)
	{
		return ((::System::Void(*)(::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_NKHBPMOHCAL_OFFSET))(CGCONFOHBOL);
	}

	static ::System::Void LLJCJENKDBN(::System::String* GJAIDBBKNBF, ::CCOOAGBGKNH_NMBJKILJKPI DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::System::String*, ::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_LLJCJENKDBN_OFFSET))(GJAIDBBKNBF, DFAEJKIBHIJ);
	}

	static ::System::Void IFMFHFDDFED(::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL)
	{
		return ((::System::Void(*)(::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_IFMFHFDDFED_OFFSET))(CGCONFOHBOL);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid KJIHIAIBDGC(::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_KJIHIAIBDGC_OFFSET))(CGCONFOHBOL);
	}

	static ::System::Void GHICJJFDGMG(::CCOOAGBGKNH_NMBJKILJKPI CGCONFOHBOL)
	{
		return ((::System::Void(*)(::CCOOAGBGKNH_NMBJKILJKPI))((::PBYTE)hIl2Cpp + CCOOAGBGKNH_GHICJJFDGMG_OFFSET))(CGCONFOHBOL);
	}
};
