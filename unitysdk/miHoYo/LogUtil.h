#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LogType.h"
#include "unitysdk/miHoYo/LogCat.h"
#include "unitysdk/miHoYo/LogLevel.h"
#include "unitysdk/miHoYo/LogNetworkFilterFlags.h"

namespace Proto { class IProtoMessage; }
namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Application_LogCallback; }
namespace UnityEngine { class Object; }

#define MIHOYO_LOGUTIL_ADDLOGMESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0x7C211F0)
#define MIHOYO_LOGUTIL_ASSERTFORMAT_OFFSET UNITYSDK_OFFSET(0x7C20F70)
#define MIHOYO_LOGUTIL_ASSERT_1_OFFSET UNITYSDK_OFFSET(0x7C20C90)
#define MIHOYO_LOGUTIL_ASSERT_OFFSET UNITYSDK_OFFSET(0x7C20950)
#define MIHOYO_LOGUTIL_CANLOG_OFFSET UNITYSDK_OFFSET(0x7C1F610)
#define MIHOYO_LOGUTIL_ENUMTOSTRING_OFFSET UNITYSDK_OFFSET(0x7C21050)
#define MIHOYO_LOGUTIL_FATALERRORFORMATINTERNAL_OFFSET UNITYSDK_OFFSET(0x7C205E0)
#define MIHOYO_LOGUTIL_FATALERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x7C1FDF0)
#define MIHOYO_LOGUTIL_FATALERRORINTERNAL_OFFSET UNITYSDK_OFFSET(0x7C1F670)
#define MIHOYO_LOGUTIL_FATALERROR_1_OFFSET UNITYSDK_OFFSET(0x7C20EA0)
#define MIHOYO_LOGUTIL_FATALERROR_OFFSET UNITYSDK_OFFSET(0x7C1E850)
#define MIHOYO_LOGUTIL_FATALFALSE_OFFSET UNITYSDK_OFFSET(0x7C203D0)
#define MIHOYO_LOGUTIL_GETLOGLEVELNAME_OFFSET UNITYSDK_OFFSET(0x7C201F0)
#define MIHOYO_LOGUTIL_GETNETWORKFORBIDFLAGS_OFFSET UNITYSDK_OFFSET(0x7C1E9E0)
#define MIHOYO_LOGUTIL_GETSETBITPOSITION_OFFSET UNITYSDK_OFFSET(0x7C21130)
#define MIHOYO_LOGUTIL_GET_ENABLELOGERROR_OFFSET UNITYSDK_OFFSET(0x7C1FEB0)
#define MIHOYO_LOGUTIL_GET_ENABLELOGINFO_OFFSET UNITYSDK_OFFSET(0x7C1F710)
#define MIHOYO_LOGUTIL_GET_ENABLELOGWARNING_OFFSET UNITYSDK_OFFSET(0x7C20A10)
#define MIHOYO_LOGUTIL_GET_NETRECVLOGENABLED_OFFSET UNITYSDK_OFFSET(0x7C20BC0)
#define MIHOYO_LOGUTIL_GET_NETSENDLOGENABLED_OFFSET UNITYSDK_OFFSET(0x7C1E990)
#define MIHOYO_LOGUTIL_INITLOGSETTING_OFFSET UNITYSDK_OFFSET(0x7C1F7D0)
#define MIHOYO_LOGUTIL_LOGEDITORDEBUGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x7C20C50)
#define MIHOYO_LOGUTIL_LOGEDITORDEBUGFORMAT_OFFSET UNITYSDK_OFFSET(0x7C20C40)
#define MIHOYO_LOGUTIL_LOGEDITORDEBUG_1_OFFSET UNITYSDK_OFFSET(0x7C20C70)
#define MIHOYO_LOGUTIL_LOGEDITORDEBUG_OFFSET UNITYSDK_OFFSET(0x7C20A00)
#define MIHOYO_LOGUTIL_LOGERRORFORMAT_1_OFFSET UNITYSDK_OFFSET(0x7C20C10)
#define MIHOYO_LOGUTIL_LOGERRORFORMAT_OFFSET UNITYSDK_OFFSET(0x7C1FEA0)
#define MIHOYO_LOGUTIL_LOGERROR_1_OFFSET UNITYSDK_OFFSET(0x7C20F50)
#define MIHOYO_LOGUTIL_LOGERROR_OFFSET UNITYSDK_OFFSET(0x7C1F700)
#define MIHOYO_LOGUTIL_LOGEXCEPTION_OFFSET UNITYSDK_OFFSET(0x7C203A0)
#define MIHOYO_LOGUTIL_LOGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x7C20F40)
#define MIHOYO_LOGUTIL_LOGFORMAT_OFFSET UNITYSDK_OFFSET(0x7C20C20)
#define MIHOYO_LOGUTIL_LOGINTERNAL_OFFSET UNITYSDK_OFFSET(0x7C1FF00)
#define MIHOYO_LOGUTIL_LOGNETRECV_OFFSET UNITYSDK_OFFSET(0x7C20A70)
#define MIHOYO_LOGUTIL_LOGNETSEND_OFFSET UNITYSDK_OFFSET(0x7C20470)
#define MIHOYO_LOGUTIL_LOGWARNINGFORMAT_1_OFFSET UNITYSDK_OFFSET(0x7C20C60)
#define MIHOYO_LOGUTIL_LOGWARNINGFORMAT_OFFSET UNITYSDK_OFFSET(0x7C209F0)
#define MIHOYO_LOGUTIL_LOGWARNING_1_OFFSET UNITYSDK_OFFSET(0x7C20C80)
#define MIHOYO_LOGUTIL_LOGWARNING_OFFSET UNITYSDK_OFFSET(0x7C1F7C0)
#define MIHOYO_LOGUTIL_LOG_OFFSET UNITYSDK_OFFSET(0x7C213A0)
#define MIHOYO_LOGUTIL_PRINTDEBUG_1_OFFSET UNITYSDK_OFFSET(0x7C21320)
#define MIHOYO_LOGUTIL_PRINTDEBUG_OFFSET UNITYSDK_OFFSET(0x7C21040)
#define MIHOYO_LOGUTIL_PRINTERROR_1_OFFSET UNITYSDK_OFFSET(0x7C20F60)
#define MIHOYO_LOGUTIL_PRINTERROR_OFFSET UNITYSDK_OFFSET(0x7C20A60)
#define MIHOYO_LOGUTIL_PRINTINTERNAL_OFFSET UNITYSDK_OFFSET(0x7C20670)
#define MIHOYO_LOGUTIL_PRINTWARNING_1_OFFSET UNITYSDK_OFFSET(0x7C213C0)
#define MIHOYO_LOGUTIL_PRINTWARNING_OFFSET UNITYSDK_OFFSET(0x7C213B0)
#define MIHOYO_LOGUTIL_PRINT_1_OFFSET UNITYSDK_OFFSET(0x7C211E0)
#define MIHOYO_LOGUTIL_PRINT_OFFSET UNITYSDK_OFFSET(0x7C20C30)
#define MIHOYO_LOGUTIL_REFRESH_OFFSET UNITYSDK_OFFSET(0x7C1F300)
#define MIHOYO_LOGUTIL_REMOVELOGMESSAGERECEIVED_OFFSET UNITYSDK_OFFSET(0x7C20D80)
#define MIHOYO_LOGUTIL_SET_ENABLELOGERROR_OFFSET UNITYSDK_OFFSET(0x7C1F760)
#define MIHOYO_LOGUTIL_SET_ENABLELOGINFO_OFFSET UNITYSDK_OFFSET(0x7C21330)
#define MIHOYO_LOGUTIL_SET_ENABLELOGWARNING_OFFSET UNITYSDK_OFFSET(0x7C20D30)
#define MIHOYO_LOGUTIL_SHOULDLOGNETSENDBODY_OFFSET UNITYSDK_OFFSET(0x7C1E8F0)
#define MIHOYO_LOGUTIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C21020)

namespace miHoYo
{
	inline static constexpr unsigned int LogUtil_TypeDefinitionIndex = 38298;

	class LogUtil : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet__logCatNameLut()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6110, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__FatalErrorCatNameLut()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6118, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__logLevelNameLut()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6120, 2);
		}
		static ::Il2CppArray<::System::Boolean>** StaticGet__logTypeSwitch()
		{
			return (::Il2CppArray<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6128, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet__debugSwitch()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6130, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::LogNetworkFilterFlags>** StaticGet__networkForbidFlagMappings()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::miHoYo::LogNetworkFilterFlags>**)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0x6138, 2);
		}
		static ::System::Boolean* StaticGet_showNetworkReceiveMsg()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0xF78, 1);
		}
		static ::System::Boolean* StaticGet_showNetworkSendMsg()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0xF79, 1);
		}
		static ::System::Boolean* StaticGet_NetPacketLogEnabled()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0xF7A, 1);
		}
		static ::miHoYo::LogNetworkFilterFlags* StaticGet_LogNetworkRecvFilterFlags()
		{
			return (::miHoYo::LogNetworkFilterFlags*)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0xF7C, 1);
		}
		static ::miHoYo::LogNetworkFilterFlags* StaticGet_LogNetworkSendFilterFlags()
		{
			return (::miHoYo::LogNetworkFilterFlags*)Il2CppClass::FromTypeDefinitionIndex(LogUtil_TypeDefinitionIndex)->GetStaticField(0xF80, 1);
		}
		// static const ::System::String* FatalErrorPrefix; // 0x0
		// static const ::System::Int32 LogLevelCount = 0x3; // 0x0
		// static const ::System::String* SavePrefs; // 0x0
		// static const ::System::String* NetworkSendFilterPrefsKey; // 0x0
		// static const ::System::String* NetworkRecvFilterPrefsKey; // 0x0
		// static const ::System::Int32 LogCount = 0x8A; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL__CCTOR_OFFSET))();
		}

		static ::System::Void FatalError(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALERROR_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Boolean ShouldLogNetSendBody(::System::Int32 BEB3EB1483920924)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_SHOULDLOGNETSENDBODY_OFFSET))(BEB3EB1483920924);
		}

		static ::miHoYo::LogNetworkFilterFlags GetNetworkForbidFlags(::System::Int32 BEB3EB1483920924)
		{
			return ((::miHoYo::LogNetworkFilterFlags(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GETNETWORKFORBIDFLAGS_OFFSET))(BEB3EB1483920924);
		}

		static ::System::Void Refresh(::System::Collections::Generic::Dictionary_2<::miHoYo::LogCat, ::System::Int32>* A57321A14533C49C)
		{
			return ((::System::Void(*)(::System::Collections::Generic::Dictionary_2<::miHoYo::LogCat, ::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_REFRESH_OFFSET))(A57321A14533C49C);
		}

		static ::System::Boolean CanLog(::miHoYo::LogCat AF949F9195C8A1B0, ::miHoYo::LogLevel B87F71C1D8C0A03E, ::UnityEngine::LogType EDFF36B87DA73E2D)
		{
			return ((::System::Boolean(*)(::miHoYo::LogCat, ::miHoYo::LogLevel, ::UnityEngine::LogType))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_CANLOG_OFFSET))(AF949F9195C8A1B0, B87F71C1D8C0A03E, EDFF36B87DA73E2D);
		}

		static ::System::Void FatalErrorInternal(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALERRORINTERNAL_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Void LogError(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGERROR_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean get_enableLogInfo()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GET_ENABLELOGINFO_OFFSET))();
		}

		static ::System::Void set_enableLogError(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_SET_ENABLELOGERROR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void LogWarning(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGWARNING_OFFSET))(B672955B96487E21);
		}

		static ::System::Void InitLogSetting()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_INITLOGSETTING_OFFSET))();
		}

		static ::System::Void FatalErrorFormat(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALERRORFORMAT_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogErrorFormat(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGERRORFORMAT_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Boolean get_enableLogError()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GET_ENABLELOGERROR_OFFSET))();
		}

		static ::System::Void LogInternal(::UnityEngine::LogType EDFF36B87DA73E2D, ::miHoYo::LogLevel E0F57E2804CF0521, ::miHoYo::LogCat AF949F9195C8A1B0, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::miHoYo::LogLevel, ::miHoYo::LogCat, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGINTERNAL_OFFSET))(EDFF36B87DA73E2D, E0F57E2804CF0521, AF949F9195C8A1B0, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogException(::System::Exception* BCE23960CECEBA60)
		{
			return ((::System::Void(*)(::System::Exception*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGEXCEPTION_OFFSET))(BCE23960CECEBA60);
		}

		static ::System::Boolean FatalFalse(::System::String* B672955B96487E21)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALFALSE_OFFSET))(B672955B96487E21);
		}

		static ::System::Void LogNetSend(::System::Int32 BEB3EB1483920924, ::System::UInt32 BDA9B67F327494C5, ::System::Int32 B3A13FEC5BC06113, ::System::String* A001CE840B6F3933)
		{
			return ((::System::Void(*)(::System::Int32, ::System::UInt32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGNETSEND_OFFSET))(BEB3EB1483920924, BDA9B67F327494C5, B3A13FEC5BC06113, A001CE840B6F3933);
		}

		static ::System::Void FatalErrorFormatInternal(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALERRORFORMATINTERNAL_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void PrintInternal(::UnityEngine::LogType EDFF36B87DA73E2D, ::miHoYo::LogLevel E0F57E2804CF0521, ::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::UnityEngine::LogType, ::miHoYo::LogLevel, ::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTINTERNAL_OFFSET))(EDFF36B87DA73E2D, E0F57E2804CF0521, AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Assert(::System::Boolean FB8DE5CB89BC8E69)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_ASSERT_OFFSET))(FB8DE5CB89BC8E69);
		}

		static ::System::Void LogWarningFormat(::miHoYo::LogCat AF949F9195C8A1B0, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGWARNINGFORMAT_OFFSET))(AF949F9195C8A1B0, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogEditorDebug(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGEDITORDEBUG_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Boolean get_NetSendLogEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GET_NETSENDLOGENABLED_OFFSET))();
		}

		static ::System::Boolean get_enableLogWarning()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GET_ENABLELOGWARNING_OFFSET))();
		}

		static ::System::Void PrintError(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTERROR_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogNetRecv(::System::Int32 BEB3EB1483920924, ::Proto::IProtoMessage* F07B6055D5A1CF3E, ::System::Int32 F88DCDC400C60879, ::System::String* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::System::Int32, ::Proto::IProtoMessage*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGNETRECV_OFFSET))(BEB3EB1483920924, F07B6055D5A1CF3E, F88DCDC400C60879, AF861BD530DB4C30);
		}

		static ::System::Void LogErrorFormat_1(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGERRORFORMAT_1_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogFormat(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGFORMAT_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void Print(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINT_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogEditorDebugFormat(::miHoYo::LogCat AF949F9195C8A1B0, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGEDITORDEBUGFORMAT_OFFSET))(AF949F9195C8A1B0, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogEditorDebugFormat_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGEDITORDEBUGFORMAT_1_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogWarningFormat_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGWARNINGFORMAT_1_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogEditorDebug_1(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGEDITORDEBUG_1_OFFSET))(B672955B96487E21);
		}

		static ::System::Void LogWarning_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGWARNING_1_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Void Assert_1(::System::Boolean FB8DE5CB89BC8E69, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_ASSERT_1_OFFSET))(FB8DE5CB89BC8E69, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void set_enableLogWarning(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_SET_ENABLELOGWARNING_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void RemoveLogMessageReceived(::UnityEngine::Application_LogCallback* E8235F924D850707)
		{
			return ((::System::Void(*)(::UnityEngine::Application_LogCallback*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_REMOVELOGMESSAGERECEIVED_OFFSET))(E8235F924D850707);
		}

		static ::System::Void FatalError_1(::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_FATALERROR_1_OFFSET))(B672955B96487E21);
		}

		static ::System::Void LogFormat_1(::miHoYo::LogCat AF949F9195C8A1B0, ::UnityEngine::Object* EFF8DE3240CAF48C, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::UnityEngine::Object*, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGFORMAT_1_OFFSET))(AF949F9195C8A1B0, EFF8DE3240CAF48C, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void LogError_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOGERROR_1_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Void PrintError_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTERROR_1_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void AssertFormat(::System::Boolean FB8DE5CB89BC8E69, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::Boolean, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_ASSERTFORMAT_OFFSET))(FB8DE5CB89BC8E69, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void PrintDebug(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTDEBUG_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Boolean get_NetRecvLogEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GET_NETRECVLOGENABLED_OFFSET))();
		}

		static ::System::String* EnumToString(::miHoYo::LogCat AB4D153CFBD16344)
		{
			return ((::System::String*(*)(::miHoYo::LogCat))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_ENUMTOSTRING_OFFSET))(AB4D153CFBD16344);
		}

		static ::System::Int32 GetSetBitPosition(::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GETSETBITPOSITION_OFFSET))(E17A35E91D899C60);
		}

		static ::System::Void Print_1(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINT_1_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void AddLogMessageReceived(::UnityEngine::Application_LogCallback* E8235F924D850707)
		{
			return ((::System::Void(*)(::UnityEngine::Application_LogCallback*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_ADDLOGMESSAGERECEIVED_OFFSET))(E8235F924D850707);
		}

		static ::System::String* GetLogLevelName(::miHoYo::LogLevel B87F71C1D8C0A03E)
		{
			return ((::System::String*(*)(::miHoYo::LogLevel))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_GETLOGLEVELNAME_OFFSET))(B87F71C1D8C0A03E);
		}

		static ::System::Void PrintDebug_1(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTDEBUG_1_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void set_enableLogInfo(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_SET_ENABLELOGINFO_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Log(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* B672955B96487E21)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_LOG_OFFSET))(AF949F9195C8A1B0, B672955B96487E21);
		}

		static ::System::Void PrintWarning(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTWARNING_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Void PrintWarning_1(::miHoYo::LogCat AF949F9195C8A1B0, ::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::miHoYo::LogCat, ::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_LOGUTIL_PRINTWARNING_1_OFFSET))(AF949F9195C8A1B0, FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}
	};
}
