#pragma once
#include "unitysdk/unitysdk.h"

class BFHAMNLGDBP;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYoEmotion { class ClipShapeManager; }
namespace miHoYoEmotion { class ElementManager; }
namespace miHoYoEmotion { class EyeKey; }
template <typename T> class FKLGGAPCBFC_1;

#define MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_INITDELAYREFRESHLIST_OFFSET UNITYSDK_OFFSET(0x1EB89A70)
#define MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_ONPOSTLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1EB89B90)
#define MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EB89B20)
#define MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB89C10)

namespace miHoYoEmotion
{
	inline static constexpr unsigned int GlobalTickManagerEmotion_TypeDefinitionIndex = 38993;

	class GlobalTickManagerEmotion
	{
	public:
		::FKLGGAPCBFC_1<::miHoYoEmotion::ClipShapeManager*>* _clips; // 0x18
		::FKLGGAPCBFC_1<::miHoYoEmotion::ElementManager*>* _elements; // 0x20
		::FKLGGAPCBFC_1<::miHoYoEmotion::EyeKey*>* _eyes; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION__CTOR_OFFSET))(this);
		}

		::System::Void InitDelayRefreshList(::System::Collections::Generic::List_1<::BFHAMNLGDBP*>* delayRefreshList)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::BFHAMNLGDBP*>*))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_INITDELAYREFRESHLIST_OFFSET))(this, delayRefreshList);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnPostLateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_GLOBALTICKMANAGEREMOTION_ONPOSTLATEUPDATE_OFFSET))(this);
		}
	};
}
