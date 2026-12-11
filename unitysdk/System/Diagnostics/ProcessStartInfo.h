#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/ProcessWindowStyle.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }
namespace System::Collections::ObjectModel { template <typename T> class Collection_1; }
namespace System::Collections::Specialized { class StringDictionary; }
namespace System::Diagnostics { class Process; }
namespace System::Security { class SecureString; }
namespace System::Text { class Encoding; }

#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTLIST_OFFSET UNITYSDK_OFFSET(0x14A0BF60)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x14A0C100)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_CREATENOWINDOW_OFFSET UNITYSDK_OFFSET(0x14A0C7E0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x14A0C120)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ENVIRONMENTVARIABLES_OFFSET UNITYSDK_OFFSET(0x14A0C180)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x14A0C760)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_HAVEENVVARS_OFFSET UNITYSDK_OFFSET(0x14A0C030)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_LOADUSERPROFILE_OFFSET UNITYSDK_OFFSET(0x14A0C780)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_PASSWORD_OFFSET UNITYSDK_OFFSET(0x14A0C090)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDERROR_OFFSET UNITYSDK_OFFSET(0x14A0C150)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDINPUT_OFFSET UNITYSDK_OFFSET(0x14A0C040)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0x14A0BF40)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDERRORENCODING_OFFSET UNITYSDK_OFFSET(0x14A0BF50)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDINPUTENCODING_OFFSET UNITYSDK_OFFSET(0x14A0C140)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDOUTPUTENCODING_OFFSET UNITYSDK_OFFSET(0x14A0C7A0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USERNAME_OFFSET UNITYSDK_OFFSET(0x14A0C7C0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USESHELLEXECUTE_OFFSET UNITYSDK_OFFSET(0x14A0C010)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_WORKINGDIRECTORY_OFFSET UNITYSDK_OFFSET(0x14A0C0E0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_ARGUMENTS_OFFSET UNITYSDK_OFFSET(0x14A0C0B0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_CREATENOWINDOW_OFFSET UNITYSDK_OFFSET(0x14A0C0A0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x14A0C160)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_REDIRECTSTANDARDERROR_OFFSET UNITYSDK_OFFSET(0x14A0C020)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_REDIRECTSTANDARDOUTPUT_OFFSET UNITYSDK_OFFSET(0x14A0C0D0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_STANDARDOUTPUTENCODING_OFFSET UNITYSDK_OFFSET(0x14A0C170)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_USESHELLEXECUTE_OFFSET UNITYSDK_OFFSET(0x14A0C790)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x14A0C050)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14A0C080)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14A0C0C0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14A0C7B0)
#define SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14A0BFC0)

namespace System::Diagnostics
{
	inline static constexpr unsigned int ProcessStartInfo_TypeDefinitionIndex = 49873;

	class ProcessStartInfo : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_empty()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ProcessStartInfo_TypeDefinitionIndex)->GetStaticField(0x27040, 2);
		}
		::System::String* fileName; // 0x10
		::System::String* arguments; // 0x18
		::System::String* directory; // 0x20
		::System::String* verb; // 0x28
		::System::Diagnostics::ProcessWindowStyle windowStyle; // 0x30
		::System::Boolean errorDialog; // 0x34
		::System::Byte _padding0[0x3];
		::System::IntPtr errorDialogParentHandle; // 0x38
		::System::Boolean useShellExecute; // 0x40
		::System::Byte _padding1[0x7];
		::System::String* userName; // 0x48
		::System::String* domain; // 0x50
		::System::Security::SecureString* password; // 0x58
		::System::String* passwordInClearText; // 0x60
		::System::Boolean loadUserProfile; // 0x68
		::System::Boolean redirectStandardInput; // 0x69
		::System::Boolean redirectStandardOutput; // 0x6A
		::System::Boolean redirectStandardError; // 0x6B
		::System::Byte _padding2[0x4];
		::System::Text::Encoding* standardOutputEncoding; // 0x70
		::System::Text::Encoding* standardErrorEncoding; // 0x78
		::System::Boolean createNoWindow; // 0x80
		::System::Byte _padding3[0x7];
		::System::WeakReference* weakParentProcess; // 0x88
		::System::Collections::Specialized::StringDictionary* environmentVariables; // 0x90
		::System::Collections::ObjectModel::Collection_1<::System::String*>* _argumentList; // 0x98
		::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* environment; // 0xA0
		::System::Text::Encoding* _StandardInputEncoding_k__BackingField; // 0xA8

		::System::Void _ctor(::System::Diagnostics::Process* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::Process*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::String* F13DBDEDEC1CD97D, ::System::String* A92383392FF55B2F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_2_OFFSET))(this, F13DBDEDEC1CD97D, A92383392FF55B2F);
		}

		::System::Void _ctor_3(::System::String* F13DBDEDEC1CD97D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO__CTOR_3_OFFSET))(this, F13DBDEDEC1CD97D);
		}

		::System::Boolean get_RedirectStandardOutput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDOUTPUT_OFFSET))(this);
		}

		::System::Text::Encoding* get_StandardErrorEncoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDERRORENCODING_OFFSET))(this);
		}

		::System::Collections::ObjectModel::Collection_1<::System::String*>* get_ArgumentList()
		{
			return ((::System::Collections::ObjectModel::Collection_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTLIST_OFFSET))(this);
		}

		::System::Boolean get_UseShellExecute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USESHELLEXECUTE_OFFSET))(this);
		}

		::System::Void set_RedirectStandardError(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_REDIRECTSTANDARDERROR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HaveEnvVars()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_HAVEENVVARS_OFFSET))(this);
		}

		::System::Boolean get_RedirectStandardInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDINPUT_OFFSET))(this);
		}

		::System::Security::SecureString* get_Password()
		{
			return ((::System::Security::SecureString*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_PASSWORD_OFFSET))(this);
		}

		::System::Void set_CreateNoWindow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_CREATENOWINDOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Arguments(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_ARGUMENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RedirectStandardOutput(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_REDIRECTSTANDARDOUTPUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_WorkingDirectory()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_WORKINGDIRECTORY_OFFSET))(this);
		}

		::System::String* get_Arguments()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ARGUMENTS_OFFSET))(this);
		}

		::System::String* get_Domain()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_DOMAIN_OFFSET))(this);
		}

		::System::Text::Encoding* get_StandardInputEncoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDINPUTENCODING_OFFSET))(this);
		}

		::System::Boolean get_RedirectStandardError()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_REDIRECTSTANDARDERROR_OFFSET))(this);
		}

		::System::Void set_FileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StandardOutputEncoding(::System::Text::Encoding* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_STANDARDOUTPUTENCODING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Specialized::StringDictionary* get_EnvironmentVariables()
		{
			return ((::System::Collections::Specialized::StringDictionary*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_ENVIRONMENTVARIABLES_OFFSET))(this);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_FILENAME_OFFSET))(this);
		}

		::System::Boolean get_LoadUserProfile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_LOADUSERPROFILE_OFFSET))(this);
		}

		::System::Void set_UseShellExecute(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_SET_USESHELLEXECUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Text::Encoding* get_StandardOutputEncoding()
		{
			return ((::System::Text::Encoding*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_STANDARDOUTPUTENCODING_OFFSET))(this);
		}

		::System::String* get_UserName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_USERNAME_OFFSET))(this);
		}

		::System::Boolean get_CreateNoWindow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_PROCESSSTARTINFO_GET_CREATENOWINDOW_OFFSET))(this);
		}
	};
}
