#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GCKKBLDNHBJ.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define ACILPJMFMLK_CBEMPHNODNO_OFFSET UNITYSDK_OFFSET(0x7E6D60)
#define ACILPJMFMLK_EJLCFCKKOLH_OFFSET UNITYSDK_OFFSET(0x7E6E50)
#define ACILPJMFMLK_LOJJIBJBEIF_OFFSET UNITYSDK_OFFSET(0x7E6D50)

inline static constexpr unsigned int ACILPJMFMLK_TypeDefinitionIndex = 57006;

struct alignas(4) ACILPJMFMLK
{
	::GCKKBLDNHBJ JAOGJPMOIDG; // 0x10
	::GCKKBLDNHBJ KNECIIEDELH; // 0x16

	::System::Void LOJJIBJBEIF(::System::Action_1<::GCKKBLDNHBJ>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::GCKKBLDNHBJ>*))((::PBYTE)hIl2Cpp + ACILPJMFMLK_LOJJIBJBEIF_OFFSET))(this, FBOBPCBMJCP);
	}

	::System::Collections::Generic::IEnumerable_1<::GCKKBLDNHBJ>* CBEMPHNODNO()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::GCKKBLDNHBJ>*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACILPJMFMLK_CBEMPHNODNO_OFFSET))(this);
	}

	::System::Void EJLCFCKKOLH(::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>* CLBIIJPDHMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::Int64, ::System::Object*>*))((::PBYTE)hIl2Cpp + ACILPJMFMLK_EJLCFCKKOLH_OFFSET))(this, CLBIIJPDHMP);
	}
};
