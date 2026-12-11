#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/LogBehaviour.h"
#include "unitysdk/System/Object.h"

namespace DG::Tweening { class Tween; }
namespace System { class String; }

#define DG_TWEENING_CORE_DEBUGGER_ADDDEBUGDATATOMESSAGE_OFFSET UNITYSDK_OFFSET(0xD96E750)
#define DG_TWEENING_CORE_DEBUGGER_GETDEBUGDATAMESSAGE_OFFSET UNITYSDK_OFFSET(0xD96E720)
#define DG_TWEENING_CORE_DEBUGGER_GET_LOGPRIORITY_OFFSET UNITYSDK_OFFSET(0xD96ED30)
#define DG_TWEENING_CORE_DEBUGGER_LOGADDACTIVETWEENERROR_OFFSET UNITYSDK_OFFSET(0xD94C560)
#define DG_TWEENING_CORE_DEBUGGER_LOGERROR_OFFSET UNITYSDK_OFFSET(0xD96B610)
#define DG_TWEENING_CORE_DEBUGGER_LOGINVALIDTWEEN_OFFSET UNITYSDK_OFFSET(0xD96EB30)
#define DG_TWEENING_CORE_DEBUGGER_LOGMISSINGMATERIALPROPERTY_1_OFFSET UNITYSDK_OFFSET(0xD9536F0)
#define DG_TWEENING_CORE_DEBUGGER_LOGMISSINGMATERIALPROPERTY_OFFSET UNITYSDK_OFFSET(0xD952AD0)
#define DG_TWEENING_CORE_DEBUGGER_LOGNESTEDTWEEN_OFFSET UNITYSDK_OFFSET(0xD96EBB0)
#define DG_TWEENING_CORE_DEBUGGER_LOGNONPATHTWEEN_OFFSET UNITYSDK_OFFSET(0xD96ECD0)
#define DG_TWEENING_CORE_DEBUGGER_LOGNULLTWEEN_OFFSET UNITYSDK_OFFSET(0xD96EAF0)
#define DG_TWEENING_CORE_DEBUGGER_LOGREMOVEACTIVETWEENERROR_OFFSET UNITYSDK_OFFSET(0xD951AB0)
#define DG_TWEENING_CORE_DEBUGGER_LOGREPORT_OFFSET UNITYSDK_OFFSET(0xD96BE30)
#define DG_TWEENING_CORE_DEBUGGER_LOGSAFEMODECAPTUREDERROR_OFFSET UNITYSDK_OFFSET(0xD96E8E0)
#define DG_TWEENING_CORE_DEBUGGER_LOGSAFEMODEREPORT_OFFSET UNITYSDK_OFFSET(0xD96BF30)
#define DG_TWEENING_CORE_DEBUGGER_LOGWARNING_OFFSET UNITYSDK_OFFSET(0xD952130)
#define DG_TWEENING_CORE_DEBUGGER_LOG_OFFSET UNITYSDK_OFFSET(0xD96EBF0)
#define DG_TWEENING_CORE_DEBUGGER_SETLOGPRIORITY_OFFSET UNITYSDK_OFFSET(0xD96ED10)
#define DG_TWEENING_CORE_DEBUGGER_SHOULDLOGSAFEMODECAPTUREDERROR_OFFSET UNITYSDK_OFFSET(0xD96EB70)

namespace DG::Tweening::Core
{
	inline static constexpr unsigned int Debugger_TypeDefinitionIndex = 58447;

	class Debugger : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet__logPriority()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(Debugger_TypeDefinitionIndex)->GetStaticField(0x47C, 1);
		}
		// static const ::System::String* _LogPrefix; // 0x0

		static ::System::Void LogError(::System::Object* E4F2DCCA5EBA2BCF, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::Object*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGERROR_OFFSET))(E4F2DCCA5EBA2BCF, E3528DD04464D710);
		}

		static ::System::String* GetDebugDataMessage(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::String*(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_GETDEBUGDATAMESSAGE_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void LogSafeModeCapturedError(::System::Object* E4F2DCCA5EBA2BCF, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::Object*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGSAFEMODECAPTUREDERROR_OFFSET))(E4F2DCCA5EBA2BCF, E3528DD04464D710);
		}

		static ::System::Void LogRemoveActiveTweenError(::System::String* E0A9DA6F24D81A83, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::String*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGREMOVEACTIVETWEENERROR_OFFSET))(E0A9DA6F24D81A83, E3528DD04464D710);
		}

		static ::System::Void LogNullTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGNULLTWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void AddDebugDataToMessage(::System::String*& E4F2DCCA5EBA2BCF, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::String*&, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_ADDDEBUGDATATOMESSAGE_OFFSET))(E4F2DCCA5EBA2BCF, E3528DD04464D710);
		}

		static ::System::Void LogInvalidTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGINVALIDTWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Boolean ShouldLogSafeModeCapturedError()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SHOULDLOGSAFEMODECAPTUREDERROR_OFFSET))();
		}

		static ::System::Void LogAddActiveTweenError(::System::String* E0A9DA6F24D81A83, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::String*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGADDACTIVETWEENERROR_OFFSET))(E0A9DA6F24D81A83, E3528DD04464D710);
		}

		static ::System::Void LogNestedTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGNESTEDTWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void Log(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOG_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void LogWarning(::System::Object* E4F2DCCA5EBA2BCF, ::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::System::Object*, ::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGWARNING_OFFSET))(E4F2DCCA5EBA2BCF, E3528DD04464D710);
		}

		static ::System::Void LogMissingMaterialProperty(::System::Int32 F8F97812B37CE35D)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGMISSINGMATERIALPROPERTY_OFFSET))(F8F97812B37CE35D);
		}

		static ::System::Void LogSafeModeReport(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGSAFEMODEREPORT_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void LogMissingMaterialProperty_1(::System::String* B2CD6F0768FA5797)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGMISSINGMATERIALPROPERTY_1_OFFSET))(B2CD6F0768FA5797);
		}

		static ::System::Void LogReport(::System::Object* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGREPORT_OFFSET))(E4F2DCCA5EBA2BCF);
		}

		static ::System::Void LogNonPathTween(::DG::Tweening::Tween* E3528DD04464D710)
		{
			return ((::System::Void(*)(::DG::Tweening::Tween*))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_LOGNONPATHTWEEN_OFFSET))(E3528DD04464D710);
		}

		static ::System::Void SetLogPriority(::DG::Tweening::LogBehaviour B0D2361FA2EF2CDA)
		{
			return ((::System::Void(*)(::DG::Tweening::LogBehaviour))((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_SETLOGPRIORITY_OFFSET))(B0D2361FA2EF2CDA);
		}

		static ::System::Int32 get_logPriority()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_CORE_DEBUGGER_GET_LOGPRIORITY_OFFSET))();
		}
	};
}
