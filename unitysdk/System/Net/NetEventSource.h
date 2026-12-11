#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/Tracing/EventSource.h"

namespace System { class FormattableString; }
namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_NET_NETEVENTSOURCE_ASSOCIATE_1_OFFSET UNITYSDK_OFFSET(0x14AED830)
#define SYSTEM_NET_NETEVENTSOURCE_ASSOCIATE_OFFSET UNITYSDK_OFFSET(0x14AED7B0)
#define SYSTEM_NET_NETEVENTSOURCE_CRITICALFAILURE_OFFSET UNITYSDK_OFFSET(0x14AEDC50)
#define SYSTEM_NET_NETEVENTSOURCE_ENTER_1_OFFSET UNITYSDK_OFFSET(0x14AEDCC0)
#define SYSTEM_NET_NETEVENTSOURCE_ENTER_2_OFFSET UNITYSDK_OFFSET(0x14AEDBD0)
#define SYSTEM_NET_NETEVENTSOURCE_ENTER_3_OFFSET UNITYSDK_OFFSET(0x14AEDDC0)
#define SYSTEM_NET_NETEVENTSOURCE_ENTER_OFFSET UNITYSDK_OFFSET(0x14AEDB50)
#define SYSTEM_NET_NETEVENTSOURCE_ERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0x14AEDA60)
#define SYSTEM_NET_NETEVENTSOURCE_ERROR_OFFSET UNITYSDK_OFFSET(0x14AED9E0)
#define SYSTEM_NET_NETEVENTSOURCE_EXIT_1_OFFSET UNITYSDK_OFFSET(0x14AED8F0)
#define SYSTEM_NET_NETEVENTSOURCE_EXIT_2_OFFSET UNITYSDK_OFFSET(0x14AEDAD0)
#define SYSTEM_NET_NETEVENTSOURCE_EXIT_OFFSET UNITYSDK_OFFSET(0x14AED870)
#define SYSTEM_NET_NETEVENTSOURCE_FAIL_OFFSET UNITYSDK_OFFSET(0x14AEDD40)
#define SYSTEM_NET_NETEVENTSOURCE_FORMAT_1_OFFSET UNITYSDK_OFFSET(0x14AECE70)
#define SYSTEM_NET_NETEVENTSOURCE_FORMAT_OFFSET UNITYSDK_OFFSET(0x14AED320)
#define SYSTEM_NET_NETEVENTSOURCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14AECCC0)
#define SYSTEM_NET_NETEVENTSOURCE_GET_ISENABLED_OFFSET UNITYSDK_OFFSET(0x14AECD60)
#define SYSTEM_NET_NETEVENTSOURCE_IDOF_OFFSET UNITYSDK_OFFSET(0x14AECDB0)
#define SYSTEM_NET_NETEVENTSOURCE_INFO_1_OFFSET UNITYSDK_OFFSET(0x14AED960)
#define SYSTEM_NET_NETEVENTSOURCE_INFO_2_OFFSET UNITYSDK_OFFSET(0x14AED200)
#define SYSTEM_NET_NETEVENTSOURCE_INFO_OFFSET UNITYSDK_OFFSET(0x14AECCE0)
#define SYSTEM_NET_NETEVENTSOURCE_WRITEEVENT_OFFSET UNITYSDK_OFFSET(0x14AEDC40)
#define SYSTEM_NET_NETEVENTSOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14AED270)
#define SYSTEM_NET_NETEVENTSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x14AED2E0)

namespace System::Net
{
	inline static constexpr unsigned int NetEventSource_TypeDefinitionIndex = 50569;

	class NetEventSource : public ::System::Diagnostics::Tracing::EventSource
	{
	public:
		static ::System::Net::NetEventSource** StaticGet_Log()
		{
			return (::System::Net::NetEventSource**)Il2CppClass::FromTypeDefinitionIndex(NetEventSource_TypeDefinitionIndex)->GetStaticField(0x27568, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE__CTOR_OFFSET))(this);
		}

		static ::System::Int32 GetHashCode(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_GETHASHCODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Info(::System::Object* E886F9DE1FEE6974, ::System::FormattableString* B5DF1EF440D6C5C5, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::FormattableString*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_INFO_OFFSET))(E886F9DE1FEE6974, B5DF1EF440D6C5C5, B397E558C3C05361);
		}

		static ::System::String* IdOf(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_IDOF_OFFSET))(E195662459BB85EA);
		}

		static ::System::Object* Format(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_FORMAT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void Associate(::System::Object* B2F74ABFCB1811C7, ::System::Object* A3C50090E3D2FDF8, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ASSOCIATE_OFFSET))(B2F74ABFCB1811C7, A3C50090E3D2FDF8, B397E558C3C05361);
		}

		static ::System::Void Exit(::System::Object* E886F9DE1FEE6974, ::System::FormattableString* B5DF1EF440D6C5C5, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::FormattableString*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_EXIT_OFFSET))(E886F9DE1FEE6974, B5DF1EF440D6C5C5, B397E558C3C05361);
		}

		static ::System::Void Info_1(::System::Object* E886F9DE1FEE6974, ::System::Object* E4F2DCCA5EBA2BCF, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_INFO_1_OFFSET))(E886F9DE1FEE6974, E4F2DCCA5EBA2BCF, B397E558C3C05361);
		}

		static ::System::Void Error(::System::Object* E886F9DE1FEE6974, ::System::Object* E4F2DCCA5EBA2BCF, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ERROR_OFFSET))(E886F9DE1FEE6974, E4F2DCCA5EBA2BCF, B397E558C3C05361);
		}

		::System::Void Info_2(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_INFO_2_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, E4F2DCCA5EBA2BCF);
		}

		static ::System::Boolean get_IsEnabled()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_GET_ISENABLED_OFFSET))();
		}

		::System::Void Exit_1(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_EXIT_1_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, EA4F97DD668BF1E6);
		}

		static ::System::Void Exit_2(::System::Object* E886F9DE1FEE6974, ::System::Object* F5A81944913D1A65, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_EXIT_2_OFFSET))(E886F9DE1FEE6974, F5A81944913D1A65, B397E558C3C05361);
		}

		static ::System::Void Enter(::System::Object* E886F9DE1FEE6974, ::System::Object* F5A81944913D1A65, ::System::Object* FB604118208BF797, ::System::Object* EC4B10177A612A06, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ENTER_OFFSET))(E886F9DE1FEE6974, F5A81944913D1A65, FB604118208BF797, EC4B10177A612A06, B397E558C3C05361);
		}

		::System::Void WriteEvent(::System::Int32 F587995595C81441, ::System::String* FB604118208BF797, ::System::String* EC4B10177A612A06, ::System::String* BE32C012FAEE7077, ::System::String* E630C458CC462028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_WRITEEVENT_OFFSET))(this, F587995595C81441, FB604118208BF797, EC4B10177A612A06, BE32C012FAEE7077, E630C458CC462028);
		}

		::System::Void CriticalFailure(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_CRITICALFAILURE_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, E4F2DCCA5EBA2BCF);
		}

		::System::Void Associate_1(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* B2F74ABFCB1811C7, ::System::String* A3C50090E3D2FDF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ASSOCIATE_1_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, B2F74ABFCB1811C7, A3C50090E3D2FDF8);
		}

		static ::System::Void Enter_1(::System::Object* E886F9DE1FEE6974, ::System::Object* F5A81944913D1A65, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ENTER_1_OFFSET))(E886F9DE1FEE6974, F5A81944913D1A65, B397E558C3C05361);
		}

		::System::Void Enter_2(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ENTER_2_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, ADEAA7EFA6EC9F9F);
		}

		static ::System::Void Fail(::System::Object* E886F9DE1FEE6974, ::System::Object* E4F2DCCA5EBA2BCF, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_FAIL_OFFSET))(E886F9DE1FEE6974, E4F2DCCA5EBA2BCF, B397E558C3C05361);
		}

		static ::System::String* Format_1(::System::FormattableString* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::FormattableString*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_FORMAT_1_OFFSET))(F26414C46C419C55);
		}

		::System::Void ErrorMessage(::System::String* E886F9DE1FEE6974, ::System::String* B397E558C3C05361, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ERRORMESSAGE_OFFSET))(this, E886F9DE1FEE6974, B397E558C3C05361, E4F2DCCA5EBA2BCF);
		}

		static ::System::Void Enter_3(::System::Object* E886F9DE1FEE6974, ::System::FormattableString* B5DF1EF440D6C5C5, ::System::String* B397E558C3C05361)
		{
			return ((::System::Void(*)(::System::Object*, ::System::FormattableString*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_NETEVENTSOURCE_ENTER_3_OFFSET))(E886F9DE1FEE6974, B5DF1EF440D6C5C5, B397E558C3C05361);
		}
	};
}
