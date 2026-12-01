#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLEFCKGMHDB_OLCDGABHFFE;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define NLEFCKGMHDB_FGGNKCOALDK_IEMAFEBHGLI_OFFSET UNITYSDK_OFFSET(0x17027970)
#define NLEFCKGMHDB_FGGNKCOALDK_LAEEAADHHAO_OFFSET UNITYSDK_OFFSET(0x17027940)
#define NLEFCKGMHDB_FGGNKCOALDK__CTOR_OFFSET UNITYSDK_OFFSET(0x17027930)

inline static constexpr unsigned int NLEFCKGMHDB_FGGNKCOALDK_TypeDefinitionIndex = 50152;

class NLEFCKGMHDB_FGGNKCOALDK : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* KECDAHCJIAM; // 0x10
	::NLEFCKGMHDB_OLCDGABHFFE* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_FGGNKCOALDK__CTOR_OFFSET))(this);
	}

	::System::Void LAEEAADHHAO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_FGGNKCOALDK_LAEEAADHHAO_OFFSET))(this);
	}

	::System::Void IEMAFEBHGLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB_FGGNKCOALDK_IEMAFEBHGLI_OFFSET))(this);
	}
};
