#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNDDFABHLNG.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class EONBBDACCOI;
class IKEGGHBHIBJ;
namespace System { template <typename T1, typename T2> class Action_2; }

#define FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDF680)
#define FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__ENDCURRENTXKOVDUNGEON_B__0_OFFSET UNITYSDK_OFFSET(0x1BFDF690)
#define FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__ENDCURRENTXKOVDUNGEON_B__1_OFFSET UNITYSDK_OFFSET(0x1BFDF6F0)

namespace Foundation::ViewObject::Donjon
{
	inline static constexpr unsigned int ExitDonjonUtils___c__DisplayClass0_0_TypeDefinitionIndex = 39918;

	class ExitDonjonUtils___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_2<::System::Boolean, ::IKEGGHBHIBJ*>* onResultContextPrepared; // 0x10
		::IKEGGHBHIBJ* streamingContext; // 0x18
		::EONBBDACCOI* timerInfo; // 0x20
		::System::Int32 escapeId; // 0x28
		::System::Boolean isZenkov; // 0x2C
		::System::Byte _padding0[0x3];
		::BNDDFABHLNG result; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _EndCurrentXKovDungeon_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__ENDCURRENTXKOVDUNGEON_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _EndCurrentXKovDungeon_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_DONJON_EXITDONJONUTILS___C__DISPLAYCLASS0_0__ENDCURRENTXKOVDUNGEON_B__1_OFFSET))(this);
		}
	};
}
