#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPJNCCJOFLL.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LFLBJEJPPMK;
namespace System { template <typename T1, typename T2> class Action_2; }

#define MOLEMOLE_BALLGAMEOPTIONSWIDGET02CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x159E18E0)

namespace MoleMole
{
	inline static constexpr unsigned int BallGameOptionsWidget02Context_TypeDefinitionIndex = 79202;

	class BallGameOptionsWidget02Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_2<::LFLBJEJPPMK*, ::System::Int32>* refreshAction; // 0x28
		::System::Int32 RefreshCount; // 0x30
		::KPJNCCJOFLL Usage; // 0x34
		::System::Int32 Index; // 0x38
		::System::Int32 BulletID; // 0x3C
		::System::Boolean IsSelf; // 0x40
		::System::Boolean IsNew; // 0x41
		::System::Byte _padding0[0x2];
		::System::Int32 OriginalBulletID; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BALLGAMEOPTIONSWIDGET02CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
