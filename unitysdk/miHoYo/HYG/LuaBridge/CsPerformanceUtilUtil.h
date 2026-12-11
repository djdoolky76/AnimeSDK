#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/A8C80C189EAF5726.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class DialogStringEffectCfg; }
namespace miHoYo::HYG::Performance { class KMTextInfo; }
namespace miHoYo::HYG::Performance { class PerformanceGraphInstance; }

#define MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_GETTEXTINFOS_OFFSET UNITYSDK_OFFSET(0xC456800)
#define MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_HANDLEREPLACEEFFECT_OFFSET UNITYSDK_OFFSET(0xC4566E0)
#define MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET UNITYSDK_OFFSET(0xC4565B0)
#define MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC4566D0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsPerformanceUtilUtil_TypeDefinitionIndex = 12962;

	class CsPerformanceUtilUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL__CTOR_OFFSET))(this);
		}

		static ::System::String* HandleReplaceStringEffect(::System::String* EE7BAD7D08F5004D, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>* AE47ACA6491EAE1E, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::Performance::DialogStringEffectCfg*>*, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET))(EE7BAD7D08F5004D, AE47ACA6491EAE1E, EFF8DE3240CAF48C);
		}

		static ::System::String* HandleReplaceEffect(::System::String* EE7BAD7D08F5004D, ::miHoYo::HYG::Performance::PerformanceGraphInstance* B9480CA17D5C4EE5, ::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::System::String*, ::miHoYo::HYG::Performance::PerformanceGraphInstance*, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_HANDLEREPLACEEFFECT_OFFSET))(EE7BAD7D08F5004D, B9480CA17D5C4EE5, EFF8DE3240CAF48C);
		}

		static ::System::Boolean GetTextInfos(::System::UInt32 FACD45542242DFC4, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*& F047893CE32DE43E)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::miHoYo::HYG::Performance::KMTextInfo*>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSPERFORMANCEUTILUTIL_GETTEXTINFOS_OFFSET))(FACD45542242DFC4, F047893CE32DE43E);
		}
	};
}
