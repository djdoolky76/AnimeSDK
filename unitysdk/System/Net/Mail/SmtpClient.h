#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/Mail/SmtpClient_AuthMechs.h"
#include "unitysdk/System/Net/Mail/SmtpDeliveryFormat.h"
#include "unitysdk/System/Net/Mail/SmtpDeliveryMethod.h"
#include "unitysdk/System/Net/Mime/TransferEncoding.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Net/Mail/SmtpClient_SmtpResponse.h"

namespace System { class String; }
namespace System::ComponentModel { class AsyncCompletedEventArgs; }
namespace System::ComponentModel { class BackgroundWorker; }
namespace System::IO { class Stream; }
namespace System::IO { class StreamReader; }
namespace System::IO { class StreamWriter; }
namespace System::Net { class ICredentialsByHost; }
namespace System::Net { class ServicePoint; }
namespace System::Net::Mail { class AlternateView; }
namespace System::Net::Mail { class Attachment; }
namespace System::Net::Mail { class AttachmentBase; }
namespace System::Net::Mail { class LinkedResourceCollection; }
namespace System::Net::Mail { class MailAddress; }
namespace System::Net::Mail { class MailAddressCollection; }
namespace System::Net::Mail { class MailMessage; }
namespace System::Net::Mail { class SendCompletedEventHandler; }
namespace System::Net::Mime { class ContentType; }
namespace System::Net::Sockets { class TcpClient; }
namespace System::Security::Cryptography::X509Certificates { class X509CertificateCollection; }
namespace System::Text { class Encoding; }
namespace System::Threading { class Mutex; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class TaskCompletionSource_1; }

#define SYSTEM_NET_MAIL_SMTPCLIENT_ADDPRIORITYHEADER_OFFSET UNITYSDK_OFFSET(0x1EE5B3A0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ADD_SENDCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1EE57A00)
#define SYSTEM_NET_MAIL_SMTPCLIENT_AUTHENTICATE_1_OFFSET UNITYSDK_OFFSET(0x1EE5F180)
#define SYSTEM_NET_MAIL_SMTPCLIENT_AUTHENTICATE_OFFSET UNITYSDK_OFFSET(0x1EE5BFD0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_CHECKCANCELLATION_OFFSET UNITYSDK_OFFSET(0x1EE58DF0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_CHECKSTATE_OFFSET UNITYSDK_OFFSET(0x1EE573C0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_CHECKSTATUS_OFFSET UNITYSDK_OFFSET(0x1EE5F850)
#define SYSTEM_NET_MAIL_SMTPCLIENT_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1EE57B10)
#define SYSTEM_NET_MAIL_SMTPCLIENT_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EE57B00)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEADDRESSES_OFFSET UNITYSDK_OFFSET(0x1EE57E00)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEADDRESS_OFFSET UNITYSDK_OFFSET(0x1EE57B20)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEBODY_1_OFFSET UNITYSDK_OFFSET(0x1EE58360)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEBODY_OFFSET UNITYSDK_OFFSET(0x1EE581B0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENCODESUBJECTRFC2047_OFFSET UNITYSDK_OFFSET(0x1EE58140)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ENDSECTION_OFFSET UNITYSDK_OFFSET(0x1EE58870)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GENERATEBOUNDARY_1_OFFSET UNITYSDK_OFFSET(0x1EE58CA0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GENERATEBOUNDARY_OFFSET UNITYSDK_OFFSET(0x1EE58BF0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GETTRANSFERENCODINGNAME_OFFSET UNITYSDK_OFFSET(0x1EE5CB80)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_CLIENTCERTIFICATES_OFFSET UNITYSDK_OFFSET(0x1EE57230)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x1EE57330)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_DELIVERYFORMAT_OFFSET UNITYSDK_OFFSET(0x1EE57770)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_DELIVERYMETHOD_OFFSET UNITYSDK_OFFSET(0x1EE57430)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_ENABLESSL_OFFSET UNITYSDK_OFFSET(0x1EE574C0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_HOST_OFFSET UNITYSDK_OFFSET(0x1EE57550)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_PICKUPDIRECTORYLOCATION_OFFSET UNITYSDK_OFFSET(0x1EE57670)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_PORT_OFFSET UNITYSDK_OFFSET(0x1EE57690)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_SERVICEPOINT_OFFSET UNITYSDK_OFFSET(0x1EE57800)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0x1EE57310)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x1EE57850)
#define SYSTEM_NET_MAIL_SMTPCLIENT_GET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x1EE57930)
#define SYSTEM_NET_MAIL_SMTPCLIENT_INITIATESECURECONNECTION_OFFSET UNITYSDK_OFFSET(0x1EE5BC40)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ISERROR_OFFSET UNITYSDK_OFFSET(0x1EE58D40)
#define SYSTEM_NET_MAIL_SMTPCLIENT_ONSENDCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1EE58D50)
#define SYSTEM_NET_MAIL_SMTPCLIENT_PARSEEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1EE59130)
#define SYSTEM_NET_MAIL_SMTPCLIENT_READ_OFFSET UNITYSDK_OFFSET(0x1EE58E60)
#define SYSTEM_NET_MAIL_SMTPCLIENT_REMOVE_SENDCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1EE57A80)
#define SYSTEM_NET_MAIL_SMTPCLIENT_RESETEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1EE59120)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNCCANCEL_OFFSET UNITYSDK_OFFSET(0x1EE5C7D0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNC_1_OFFSET UNITYSDK_OFFSET(0x1EE5C740)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNC_OFFSET UNITYSDK_OFFSET(0x1EE5C400)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x1EE5DE50)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDBODYLESSSINGLEALTERNATE_OFFSET UNITYSDK_OFFSET(0x1EE5CBD0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDBODYWITHALTERNATEVIEWS_OFFSET UNITYSDK_OFFSET(0x1EE5CDF0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDCOMMAND_OFFSET UNITYSDK_OFFSET(0x1EE5BB90)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDCORE_OFFSET UNITYSDK_OFFSET(0x1EE5A120)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDDATA_OFFSET UNITYSDK_OFFSET(0x1EE588F0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDDOT_OFFSET UNITYSDK_OFFSET(0x1EE5C1C0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDHEADER_OFFSET UNITYSDK_OFFSET(0x1EE5B320)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDINTERNAL_OFFSET UNITYSDK_OFFSET(0x1EE59E70)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDLINKEDRESOURCES_OFFSET UNITYSDK_OFFSET(0x1EE5E870)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNCCOMPLETEDHANDLER_OFFSET UNITYSDK_OFFSET(0x1EE5C5E0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNC_1_OFFSET UNITYSDK_OFFSET(0x1EE5C560)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNC_OFFSET UNITYSDK_OFFSET(0x1EE5C2B0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDSIMPLEBODY_OFFSET UNITYSDK_OFFSET(0x1EE5C8A0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDTOFILE_OFFSET UNITYSDK_OFFSET(0x1EE59730)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDWITHATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x1EE5B660)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SENDWITHOUTATTACHMENTS_OFFSET UNITYSDK_OFFSET(0x1EE5BAA0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SEND_1_OFFSET UNITYSDK_OFFSET(0x1EE5C230)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SEND_OFFSET UNITYSDK_OFFSET(0x1EE593F0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_CREDENTIALS_OFFSET UNITYSDK_OFFSET(0x1EE57340)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_DELIVERYFORMAT_OFFSET UNITYSDK_OFFSET(0x1EE57780)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_DELIVERYMETHOD_OFFSET UNITYSDK_OFFSET(0x1EE57440)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_ENABLESSL_OFFSET UNITYSDK_OFFSET(0x1EE574D0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_HOST_OFFSET UNITYSDK_OFFSET(0x1EE57560)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_PICKUPDIRECTORYLOCATION_OFFSET UNITYSDK_OFFSET(0x1EE57680)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_PORT_OFFSET UNITYSDK_OFFSET(0x1EE576A0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_TARGETNAME_OFFSET UNITYSDK_OFFSET(0x1EE57320)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x1EE57860)
#define SYSTEM_NET_MAIL_SMTPCLIENT_SET_USEDEFAULTCREDENTIALS_OFFSET UNITYSDK_OFFSET(0x1EE57940)
#define SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_1_OFFSET UNITYSDK_OFFSET(0x1EE5E5B0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_2_OFFSET UNITYSDK_OFFSET(0x1EE5EDD0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_OFFSET UNITYSDK_OFFSET(0x1EE5E440)
#define SYSTEM_NET_MAIL_SMTPCLIENT_THROWIFERROR_OFFSET UNITYSDK_OFFSET(0x1EE5F8C0)
#define SYSTEM_NET_MAIL_SMTPCLIENT_TOQUOTEDPRINTABLE_1_OFFSET UNITYSDK_OFFSET(0x1EE58550)
#define SYSTEM_NET_MAIL_SMTPCLIENT_TOQUOTEDPRINTABLE_OFFSET UNITYSDK_OFFSET(0x1EE58330)
#define SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1EE571B0)
#define SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1EE57120)
#define SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1EE570B0)

namespace System::Net::Mail
{
	inline static constexpr unsigned int SmtpClient_TypeDefinitionIndex = 3592;

	class SmtpClient : public ::System::Object
	{
	public:
		::System::String* _TargetName_k__BackingField; // 0x10
		::System::IO::Stream* stream; // 0x18
		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* clientCertificates; // 0x20
		::System::IO::StreamWriter* writer; // 0x28
		::System::String* pickupDirectoryLocation; // 0x30
		::System::String* host; // 0x38
		::System::Net::Mail::SendCompletedEventHandler* SendCompleted; // 0x40
		::System::IO::StreamReader* reader; // 0x48
		::System::ComponentModel::BackgroundWorker* worker; // 0x50
		::System::Threading::Mutex* mutex; // 0x58
		::System::Net::ICredentialsByHost* credentials; // 0x60
		::System::Net::Sockets::TcpClient* client; // 0x68
		::System::Net::Mail::MailAddress* defaultFrom; // 0x70
		::System::Object* user_async_state; // 0x78
		::System::Net::Mail::MailMessage* messageInProcess; // 0x80
		::System::Net::Mail::SmtpDeliveryMethod deliveryMethod; // 0x88
		::System::Int32 port; // 0x8C
		::System::Net::Mail::SmtpDeliveryFormat deliveryFormat; // 0x90
		::System::Int32 timeout; // 0x94
		::System::Boolean enableSsl; // 0x98
		::System::Byte _padding0[0x3];
		::System::Net::Mail::SmtpClient_AuthMechs authMechs; // 0x9C
		::System::Int32 boundaryIndex; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* host)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_1_OFFSET))(this, host);
		}

		::System::Void _ctor_2(::System::String* host, ::System::Int32 port)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT__CTOR_2_OFFSET))(this, host, port);
		}

		::System::Security::Cryptography::X509Certificates::X509CertificateCollection* get_ClientCertificates()
		{
			return ((::System::Security::Cryptography::X509Certificates::X509CertificateCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_CLIENTCERTIFICATES_OFFSET))(this);
		}

		::System::String* get_TargetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_TARGETNAME_OFFSET))(this);
		}

		::System::Void set_TargetName(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_TARGETNAME_OFFSET))(this, value);
		}

		::System::Net::ICredentialsByHost* get_Credentials()
		{
			return ((::System::Net::ICredentialsByHost*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_CREDENTIALS_OFFSET))(this);
		}

		::System::Void set_Credentials(::System::Net::ICredentialsByHost* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::ICredentialsByHost*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_CREDENTIALS_OFFSET))(this, value);
		}

		::System::Net::Mail::SmtpDeliveryMethod get_DeliveryMethod()
		{
			return ((::System::Net::Mail::SmtpDeliveryMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_DELIVERYMETHOD_OFFSET))(this);
		}

		::System::Void set_DeliveryMethod(::System::Net::Mail::SmtpDeliveryMethod value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SmtpDeliveryMethod))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_DELIVERYMETHOD_OFFSET))(this, value);
		}

		::System::Boolean get_EnableSsl()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_ENABLESSL_OFFSET))(this);
		}

		::System::Void set_EnableSsl(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_ENABLESSL_OFFSET))(this, value);
		}

		::System::String* get_Host()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_HOST_OFFSET))(this);
		}

		::System::Void set_Host(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_HOST_OFFSET))(this, value);
		}

		::System::String* get_PickupDirectoryLocation()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_PICKUPDIRECTORYLOCATION_OFFSET))(this);
		}

		::System::Void set_PickupDirectoryLocation(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_PICKUPDIRECTORYLOCATION_OFFSET))(this, value);
		}

		::System::Int32 get_Port()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_PORT_OFFSET))(this);
		}

		::System::Void set_Port(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_PORT_OFFSET))(this, value);
		}

		::System::Net::Mail::SmtpDeliveryFormat get_DeliveryFormat()
		{
			return ((::System::Net::Mail::SmtpDeliveryFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_DELIVERYFORMAT_OFFSET))(this);
		}

		::System::Void set_DeliveryFormat(::System::Net::Mail::SmtpDeliveryFormat value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SmtpDeliveryFormat))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_DELIVERYFORMAT_OFFSET))(this, value);
		}

		::System::Net::ServicePoint* get_ServicePoint()
		{
			return ((::System::Net::ServicePoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_SERVICEPOINT_OFFSET))(this);
		}

		::System::Int32 get_Timeout()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_TIMEOUT_OFFSET))(this);
		}

		::System::Void set_Timeout(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_TIMEOUT_OFFSET))(this, value);
		}

		::System::Boolean get_UseDefaultCredentials()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GET_USEDEFAULTCREDENTIALS_OFFSET))(this);
		}

		::System::Void set_UseDefaultCredentials(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SET_USEDEFAULTCREDENTIALS_OFFSET))(this, value);
		}

		::System::Void add_SendCompleted(::System::Net::Mail::SendCompletedEventHandler* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SendCompletedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ADD_SENDCOMPLETED_OFFSET))(this, value);
		}

		::System::Void remove_SendCompleted(::System::Net::Mail::SendCompletedEventHandler* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SendCompletedEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_REMOVE_SENDCOMPLETED_OFFSET))(this, value);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean disposing)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_DISPOSE_1_OFFSET))(this, disposing);
		}

		::System::Void CheckState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_CHECKSTATE_OFFSET))(this);
		}

		static ::System::String* EncodeAddress(::System::Net::Mail::MailAddress* address)
		{
			return ((::System::String*(*)(::System::Net::Mail::MailAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEADDRESS_OFFSET))(address);
		}

		static ::System::String* EncodeAddresses(::System::Net::Mail::MailAddressCollection* addresses)
		{
			return ((::System::String*(*)(::System::Net::Mail::MailAddressCollection*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEADDRESSES_OFFSET))(addresses);
		}

		::System::String* EncodeSubjectRFC2047(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENCODESUBJECTRFC2047_OFFSET))(this, message);
		}

		::System::String* EncodeBody(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEBODY_OFFSET))(this, message);
		}

		::System::String* EncodeBody_1(::System::Net::Mail::AlternateView* av)
		{
			return ((::System::String*(*)(::PVOID, ::System::Net::Mail::AlternateView*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENCODEBODY_1_OFFSET))(this, av);
		}

		::System::Void EndSection(::System::String* section)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ENDSECTION_OFFSET))(this, section);
		}

		::System::String* GenerateBoundary()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GENERATEBOUNDARY_OFFSET))(this);
		}

		static ::System::String* GenerateBoundary_1(::System::Int32 index)
		{
			return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GENERATEBOUNDARY_1_OFFSET))(index);
		}

		::System::Boolean IsError(::System::Net::Mail::SmtpClient_SmtpResponse status)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Net::Mail::SmtpClient_SmtpResponse))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ISERROR_OFFSET))(this, status);
		}

		::System::Void OnSendCompleted(::System::ComponentModel::AsyncCompletedEventArgs* e)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::AsyncCompletedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ONSENDCOMPLETED_OFFSET))(this, e);
		}

		::System::Void CheckCancellation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_CHECKCANCELLATION_OFFSET))(this);
		}

		::System::Net::Mail::SmtpClient_SmtpResponse Read()
		{
			return ((::System::Net::Mail::SmtpClient_SmtpResponse(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_READ_OFFSET))(this);
		}

		::System::Void ResetExtensions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_RESETEXTENSIONS_OFFSET))(this);
		}

		::System::Void ParseExtensions(::System::String* extens)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_PARSEEXTENSIONS_OFFSET))(this, extens);
		}

		::System::Void Send(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SEND_OFFSET))(this, message);
		}

		::System::Void SendInternal(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDINTERNAL_OFFSET))(this, message);
		}

		::System::Void SendToFile(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDTOFILE_OFFSET))(this, message);
		}

		::System::Void SendCore(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDCORE_OFFSET))(this, message);
		}

		::System::Void Send_1(::System::String* from, ::System::String* recipients, ::System::String* subject, ::System::String* body)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SEND_1_OFFSET))(this, from, recipients, subject, body);
		}

		::System::Threading::Tasks::Task* SendMailAsync(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNC_OFFSET))(this, message);
		}

		::System::Threading::Tasks::Task* SendMailAsync_1(::System::String* from, ::System::String* recipients, ::System::String* subject, ::System::String* body)
		{
			return ((::System::Threading::Tasks::Task*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNC_1_OFFSET))(this, from, recipients, subject, body);
		}

		static ::System::Void SendMailAsyncCompletedHandler(::System::Threading::Tasks::TaskCompletionSource_1<::System::Object*>* source, ::System::ComponentModel::AsyncCompletedEventArgs* e, ::System::Net::Mail::SendCompletedEventHandler* handler, ::System::Net::Mail::SmtpClient* client)
		{
			return ((::System::Void(*)(::System::Threading::Tasks::TaskCompletionSource_1<::System::Object*>*, ::System::ComponentModel::AsyncCompletedEventArgs*, ::System::Net::Mail::SendCompletedEventHandler*, ::System::Net::Mail::SmtpClient*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDMAILASYNCCOMPLETEDHANDLER_OFFSET))(source, e, handler, client);
		}

		::System::Void SendDot()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDDOT_OFFSET))(this);
		}

		::System::Void SendData(::System::String* data)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDDATA_OFFSET))(this, data);
		}

		::System::Void SendAsync(::System::Net::Mail::MailMessage* message, ::System::Object* userToken)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNC_OFFSET))(this, message, userToken);
		}

		::System::Void SendAsync_1(::System::String* from, ::System::String* recipients, ::System::String* subject, ::System::String* body, ::System::Object* userToken)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNC_1_OFFSET))(this, from, recipients, subject, body, userToken);
		}

		::System::Void SendAsyncCancel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDASYNCCANCEL_OFFSET))(this);
		}

		::System::Void AddPriorityHeader(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_ADDPRIORITYHEADER_OFFSET))(this, message);
		}

		::System::Void SendSimpleBody(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDSIMPLEBODY_OFFSET))(this, message);
		}

		::System::Void SendBodylessSingleAlternate(::System::Net::Mail::AlternateView* av)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::AlternateView*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDBODYLESSSINGLEALTERNATE_OFFSET))(this, av);
		}

		::System::Void SendWithoutAttachments(::System::Net::Mail::MailMessage* message, ::System::String* boundary, ::System::Boolean attachmentExists)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDWITHOUTATTACHMENTS_OFFSET))(this, message, boundary, attachmentExists);
		}

		::System::Void SendWithAttachments(::System::Net::Mail::MailMessage* message)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDWITHATTACHMENTS_OFFSET))(this, message);
		}

		::System::Void SendBodyWithAlternateViews(::System::Net::Mail::MailMessage* message, ::System::String* boundary, ::System::Boolean attachmentExists)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDBODYWITHALTERNATEVIEWS_OFFSET))(this, message, boundary, attachmentExists);
		}

		::System::Void SendLinkedResources(::System::Net::Mail::MailMessage* message, ::System::Net::Mail::LinkedResourceCollection* resources, ::System::String* boundary)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*, ::System::Net::Mail::LinkedResourceCollection*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDLINKEDRESOURCES_OFFSET))(this, message, resources, boundary);
		}

		::System::Void SendAttachments(::System::Net::Mail::MailMessage* message, ::System::Net::Mail::Attachment* body, ::System::String* boundary)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::MailMessage*, ::System::Net::Mail::Attachment*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDATTACHMENTS_OFFSET))(this, message, body, boundary);
		}

		::System::Net::Mail::SmtpClient_SmtpResponse SendCommand(::System::String* command)
		{
			return ((::System::Net::Mail::SmtpClient_SmtpResponse(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDCOMMAND_OFFSET))(this, command);
		}

		::System::Void SendHeader(::System::String* name, ::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_SENDHEADER_OFFSET))(this, name, value);
		}

		::System::Void StartSection(::System::String* section, ::System::Net::Mime::ContentType* sectionContentType)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Mime::ContentType*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_OFFSET))(this, section, sectionContentType);
		}

		::System::Void StartSection_1(::System::String* section, ::System::Net::Mime::ContentType* sectionContentType, ::System::Net::Mail::AttachmentBase* att)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Mime::ContentType*, ::System::Net::Mail::AttachmentBase*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_1_OFFSET))(this, section, sectionContentType, att);
		}

		::System::Void StartSection_2(::System::String* section, ::System::Net::Mime::ContentType* sectionContentType, ::System::Net::Mail::Attachment* att, ::System::Boolean sendDisposition)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Net::Mime::ContentType*, ::System::Net::Mail::Attachment*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_STARTSECTION_2_OFFSET))(this, section, sectionContentType, att, sendDisposition);
		}

		::System::String* ToQuotedPrintable(::System::String* input, ::System::Text::Encoding* enc)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_TOQUOTEDPRINTABLE_OFFSET))(this, input, enc);
		}

		::System::String* ToQuotedPrintable_1(::Il2CppArray<::System::Byte>* bytes)
		{
			return ((::System::String*(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_TOQUOTEDPRINTABLE_1_OFFSET))(this, bytes);
		}

		static ::System::String* GetTransferEncodingName(::System::Net::Mime::TransferEncoding encoding)
		{
			return ((::System::String*(*)(::System::Net::Mime::TransferEncoding))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_GETTRANSFERENCODINGNAME_OFFSET))(encoding);
		}

		::System::Void InitiateSecureConnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_INITIATESECURECONNECTION_OFFSET))(this);
		}

		::System::Void Authenticate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_AUTHENTICATE_OFFSET))(this);
		}

		::System::Void CheckStatus(::System::Net::Mail::SmtpClient_SmtpResponse status, ::System::Int32 i)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SmtpClient_SmtpResponse, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_CHECKSTATUS_OFFSET))(this, status, i);
		}

		::System::Void ThrowIfError(::System::Net::Mail::SmtpClient_SmtpResponse status)
		{
			return ((::System::Void(*)(::PVOID, ::System::Net::Mail::SmtpClient_SmtpResponse))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_THROWIFERROR_OFFSET))(this, status);
		}

		::System::Void Authenticate_1(::System::String* user, ::System::String* password)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_MAIL_SMTPCLIENT_AUTHENTICATE_1_OFFSET))(this, user, password);
		}
	};
}
