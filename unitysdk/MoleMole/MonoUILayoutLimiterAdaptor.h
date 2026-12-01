#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/AdaptorShowType.h"
#include "unitysdk/MoleMole/MonoUILayoutAdaptorBase.h"

class LayoutLimiter;
namespace MoleMole { class LayoutLimiterAdaptor; }
namespace MoleMole { class MonoUILayoutLimiter; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_DOINITLAYOUT_OFFSET UNITYSDK_OFFSET(0x11894110)
#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_INITLAYOUTLIMITER_OFFSET UNITYSDK_OFFSET(0x11894340)
#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_ISCONTAINPLATFORMUIPARAMS_OFFSET UNITYSDK_OFFSET(0x11894030)
#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_ISPLATFORMUIPARAMSEMPTY_OFFSET UNITYSDK_OFFSET(0x11893F90)
#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_RELOADDATAFROMJSON_OFFSET UNITYSDK_OFFSET(0x118947F0)
#define MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x11894A80)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUILayoutLimiterAdaptor_TypeDefinitionIndex = 88702;

	class MonoUILayoutLimiterAdaptor : public ::MoleMole::MonoUILayoutAdaptorBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::MoleMole::AdaptorShowType, ::MoleMole::LayoutLimiterAdaptor*>* PlatformUIParams; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR__CTOR_OFFSET))(this);
		}

		::System::Boolean IsPlatformUIParamsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_ISPLATFORMUIPARAMSEMPTY_OFFSET))(this);
		}

		::System::Boolean IsContainPlatformUIParams(::MoleMole::AdaptorShowType adaptorShowType)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AdaptorShowType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_ISCONTAINPLATFORMUIPARAMS_OFFSET))(this, adaptorShowType);
		}

		::System::Boolean DoInitLayout(::MoleMole::AdaptorShowType adaptorShowType)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::AdaptorShowType))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_DOINITLAYOUT_OFFSET))(this, adaptorShowType);
		}

		::System::Void ReloadDataFromJson(::MoleMole::AdaptorShowType type, ::System::String*& adaptorInfo)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::AdaptorShowType, ::System::String*&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_RELOADDATAFROMJSON_OFFSET))(this, type, adaptorInfo);
		}

		static ::System::Boolean InitLayoutLimiter(::LayoutLimiter* layoutLimiter, ::MoleMole::MonoUILayoutLimiter* adaptorParams)
		{
			return ((::System::Boolean(*)(::LayoutLimiter*, ::MoleMole::MonoUILayoutLimiter*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUILAYOUTLIMITERADAPTOR_INITLAYOUTLIMITER_OFFSET))(layoutLimiter, adaptorParams);
		}
	};
}
