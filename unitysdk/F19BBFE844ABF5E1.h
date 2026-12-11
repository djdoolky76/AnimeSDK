#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B3A4BFE662D236F3.h"
#include "unitysdk/B8811C4131AE2CD0.h"
#include "unitysdk/E88A32F515354630.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F19BBFE844ABF5E1_B8AE1743CDD41B09_OFFSET UNITYSDK_OFFSET(0xBA60D80)
#define F19BBFE844ABF5E1_FED6A8B19CE285C4_OFFSET UNITYSDK_OFFSET(0xBA60EC0)
#define F19BBFE844ABF5E1__CTOR_OFFSET UNITYSDK_OFFSET(0xBA610B0)

inline static constexpr unsigned int F19BBFE844ABF5E1_TypeDefinitionIndex = 9733;

class F19BBFE844ABF5E1 : public ::System::Object
{
public:
	::B3A4BFE662D236F3 FB2D3E126E573F19; // 0x10
	::Il2CppArray<::B8811C4131AE2CD0>* E633B817B64CE9BE; // 0x50
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::TVector2Int, ::B8811C4131AE2CD0>* ACD2AE49037B1ACD; // 0x58
	::E88A32F515354630 F285A9F60AC339BB; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F19BBFE844ABF5E1__CTOR_OFFSET))(this);
	}

	::System::Boolean B8AE1743CDD41B09(::miHoYo::HYG::Tile::TVector2Int F745532E64A344F0, ::B8811C4131AE2CD0& E7487811D96FFDF2)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::B8811C4131AE2CD0&))((::PBYTE)hIl2Cpp + F19BBFE844ABF5E1_B8AE1743CDD41B09_OFFSET))(this, F745532E64A344F0, E7487811D96FFDF2);
	}

	::System::Void FED6A8B19CE285C4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F19BBFE844ABF5E1_FED6A8B19CE285C4_OFFSET))(this);
	}
};
