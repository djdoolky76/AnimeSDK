#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DMJIMOLPKIC.h"
#include "unitysdk/MoleMole/HollowChessboard/ScreenDynamicBuildSectionHelperType.h"
#include "unitysdk/System/Object.h"

class ANDBFNNEIPB;
class JIMMPLNGKLD;

#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR_BUILD_OFFSET UNITYSDK_OFFSET(0x152FC8C0)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR_TRYADDBLACKBOARDITEM_OFFSET UNITYSDK_OFFSET(0x152FC950)
#define MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR__CTOR_OFFSET UNITYSDK_OFFSET(0x152FC8B0)

namespace MoleMole::HollowChessboard
{
	inline static constexpr unsigned int ConfigHollowChessboardUvStackAnimationBehavior_UvStackAnimationBehavior_TypeDefinitionIndex = 67546;

	class ConfigHollowChessboardUvStackAnimationBehavior_UvStackAnimationBehavior : public ::System::Object
	{
	public:
		::System::Boolean IsPre; // 0x10

		::System::Void _ctor(::System::Boolean pre)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR__CTOR_OFFSET))(this, pre);
		}

		::System::Boolean Build(::ANDBFNNEIPB* data, ::JIMMPLNGKLD* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::ANDBFNNEIPB*, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR_BUILD_OFFSET))(this, data, context);
		}

		::System::Boolean TryAddBlackBoardItem(::ANDBFNNEIPB* data, ::JIMMPLNGKLD* context, ::DMJIMOLPKIC key, ::System::UInt16 lower16Bits, ::MoleMole::HollowChessboard::ScreenDynamicBuildSectionHelperType sectionType)
		{
			return ((::System::Boolean(*)(::PVOID, ::ANDBFNNEIPB*, ::JIMMPLNGKLD*, ::DMJIMOLPKIC, ::System::UInt16, ::MoleMole::HollowChessboard::ScreenDynamicBuildSectionHelperType))((::PBYTE)hIl2Cpp + MOLEMOLE_HOLLOWCHESSBOARD_CONFIGHOLLOWCHESSBOARDUVSTACKANIMATIONBEHAVIOR_UVSTACKANIMATIONBEHAVIOR_TRYADDBLACKBOARDITEM_OFFSET))(this, data, context, key, lower16Bits, sectionType);
		}
	};
}
