#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class String; }
namespace System::Net { class IPAddress; }
namespace System::Net { class IPHostEntry; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define SYSTEM_NET_DNS_BEGINGETHOSTADDRESSES_OFFSET UNITYSDK_OFFSET(0x14A622B0)
#define SYSTEM_NET_DNS_ENDGETHOSTADDRESSES_OFFSET UNITYSDK_OFFSET(0x14A616C0)
#define SYSTEM_NET_DNS_ERROR_11001_OFFSET UNITYSDK_OFFSET(0x14A617F0)
#define SYSTEM_NET_DNS_GETHOSTADDRESSESASYNC_OFFSET UNITYSDK_OFFSET(0x14A615B0)
#define SYSTEM_NET_DNS_GETHOSTADDRESSES_OFFSET UNITYSDK_OFFSET(0x14A61FB0)
#define SYSTEM_NET_DNS_GETHOSTBYADDRESSFROMSTRING_OFFSET UNITYSDK_OFFSET(0x14A613E0)
#define SYSTEM_NET_DNS_GETHOSTBYADDR_ICALL_OFFSET UNITYSDK_OFFSET(0x14A62230)
#define SYSTEM_NET_DNS_GETHOSTBYNAME_ICALL_OFFSET UNITYSDK_OFFSET(0x14A62220)
#define SYSTEM_NET_DNS_GETHOSTBYNAME_OFFSET UNITYSDK_OFFSET(0x14A61EA0)
#define SYSTEM_NET_DNS_GETHOSTENTRY_1_OFFSET UNITYSDK_OFFSET(0x14A61C90)
#define SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x14A61380)
#define SYSTEM_NET_DNS_GETHOSTNAME_ICALL_OFFSET UNITYSDK_OFFSET(0x14A617A0)
#define SYSTEM_NET_DNS_GETHOSTNAME_OFFSET UNITYSDK_OFFSET(0x14A617B0)
#define SYSTEM_NET_DNS_HOSTENT_TO_IPHOSTENTRY_OFFSET UNITYSDK_OFFSET(0x14A61860)

namespace System::Net
{
	inline static constexpr unsigned int Dns_TypeDefinitionIndex = 50170;

	class Dns : public ::System::Object
	{
	public:
		static ::System::Net::IPHostEntry* GetHostEntry(::System::Net::IPAddress* EB1C54802FD3D52D)
		{
			return ((::System::Net::IPHostEntry*(*)(::System::Net::IPAddress*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTENTRY_OFFSET))(EB1C54802FD3D52D);
		}

		static ::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Net::IPAddress*>*>* GetHostAddressesAsync(::System::String* E9A4319D700F4EFF)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Net::IPAddress*>*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTADDRESSESASYNC_OFFSET))(E9A4319D700F4EFF);
		}

		static ::Il2CppArray<::System::Net::IPAddress*>* EndGetHostAddresses(::System::IAsyncResult* FE405347B1F44810)
		{
			return ((::Il2CppArray<::System::Net::IPAddress*>*(*)(::System::IAsyncResult*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_ENDGETHOSTADDRESSES_OFFSET))(FE405347B1F44810);
		}

		static ::System::Boolean GetHostName_icall(::System::String*& AD3B2411381541E4)
		{
			return ((::System::Boolean(*)(::System::String*&))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTNAME_ICALL_OFFSET))(AD3B2411381541E4);
		}

		static ::System::String* GetHostName()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTNAME_OFFSET))();
		}

		static ::System::Net::IPHostEntry* hostent_to_IPHostEntry(::System::String* BA58E1D1B12FC497, ::System::String* AD3B2411381541E4, ::Il2CppArray<::System::String*>* B5EF51B45EAEE5DE, ::Il2CppArray<::System::String*>* ECE7FCA68C025864)
		{
			return ((::System::Net::IPHostEntry*(*)(::System::String*, ::System::String*, ::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_HOSTENT_TO_IPHOSTENTRY_OFFSET))(BA58E1D1B12FC497, AD3B2411381541E4, B5EF51B45EAEE5DE, ECE7FCA68C025864);
		}

		static ::System::Net::IPHostEntry* GetHostEntry_1(::System::String* E9A4319D700F4EFF)
		{
			return ((::System::Net::IPHostEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTENTRY_1_OFFSET))(E9A4319D700F4EFF);
		}

		static ::Il2CppArray<::System::Net::IPAddress*>* GetHostAddresses(::System::String* E9A4319D700F4EFF)
		{
			return ((::Il2CppArray<::System::Net::IPAddress*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTADDRESSES_OFFSET))(E9A4319D700F4EFF);
		}

		static ::System::Net::IPHostEntry* GetHostByName(::System::String* B466D3A419E3D75A)
		{
			return ((::System::Net::IPHostEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTBYNAME_OFFSET))(B466D3A419E3D75A);
		}

		static ::System::Boolean GetHostByAddr_icall(::System::String* A5FDA2FC44BA26D5, ::System::String*& AD3B2411381541E4, ::Il2CppArray<::System::String*>*& B5EF51B45EAEE5DE, ::Il2CppArray<::System::String*>*& A98EB8E9951A2B72, ::System::Int32 FF63D2ABC94DF4BA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&, ::Il2CppArray<::System::String*>*&, ::Il2CppArray<::System::String*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTBYADDR_ICALL_OFFSET))(A5FDA2FC44BA26D5, AD3B2411381541E4, B5EF51B45EAEE5DE, A98EB8E9951A2B72, FF63D2ABC94DF4BA);
		}

		static ::System::Void Error_11001(::System::String* B466D3A419E3D75A)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_ERROR_11001_OFFSET))(B466D3A419E3D75A);
		}

		static ::System::Net::IPHostEntry* GetHostByAddressFromString(::System::String* EB1C54802FD3D52D, ::System::Boolean A30728BED836A4C2)
		{
			return ((::System::Net::IPHostEntry*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTBYADDRESSFROMSTRING_OFFSET))(EB1C54802FD3D52D, A30728BED836A4C2);
		}

		static ::System::Boolean GetHostByName_icall(::System::String* A7E857C37D346160, ::System::String*& AD3B2411381541E4, ::Il2CppArray<::System::String*>*& B5EF51B45EAEE5DE, ::Il2CppArray<::System::String*>*& A98EB8E9951A2B72, ::System::Int32 FF63D2ABC94DF4BA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&, ::Il2CppArray<::System::String*>*&, ::Il2CppArray<::System::String*>*&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_GETHOSTBYNAME_ICALL_OFFSET))(A7E857C37D346160, AD3B2411381541E4, B5EF51B45EAEE5DE, A98EB8E9951A2B72, FF63D2ABC94DF4BA);
		}

		static ::System::IAsyncResult* BeginGetHostAddresses(::System::String* E9A4319D700F4EFF, ::System::AsyncCallback* AD5B58D7A646E5F8, ::System::Object* E4A1E691C4AF0F81)
		{
			return ((::System::IAsyncResult*(*)(::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_NET_DNS_BEGINGETHOSTADDRESSES_OFFSET))(E9A4319D700F4EFF, AD5B58D7A646E5F8, E4A1E691C4AF0F81);
		}
	};
}
