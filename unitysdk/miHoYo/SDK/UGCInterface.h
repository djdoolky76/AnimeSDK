#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class UGCInterface_UgcBinaryResponseModel; }
namespace MiHoYo::SDK { class UGCInterface_UgcInfo; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_1_OFFSET UNITYSDK_OFFSET(0x8532BC0)
#define MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET UNITYSDK_OFFSET(0x852FB80)
#define MIHOYO_SDK_UGCINTERFACE_ADAPTCALLBACK_OFFSET UNITYSDK_OFFSET(0x8532940)
#define MIHOYO_SDK_UGCINTERFACE_APPENDHEADER_OFFSET UNITYSDK_OFFSET(0x8531D30)
#define MIHOYO_SDK_UGCINTERFACE_AUTORENEWALTOKEN_OFFSET UNITYSDK_OFFSET(0x852F0C0)
#define MIHOYO_SDK_UGCINTERFACE_BINARYMODEL2MODEL_OFFSET UNITYSDK_OFFSET(0x85325F0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKAUTHKEYVERIFYFAILED_OFFSET UNITYSDK_OFFSET(0x8533580)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENEXPIRED_OFFSET UNITYSDK_OFFSET(0x85329E0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVALID_OFFSET UNITYSDK_OFFSET(0x8531DC0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_1_OFFSET UNITYSDK_OFFSET(0x852F630)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_2_OFFSET UNITYSDK_OFFSET(0x85325E0)
#define MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET UNITYSDK_OFFSET(0x852F620)
#define MIHOYO_SDK_UGCINTERFACE_CLONEHEADERS_OFFSET UNITYSDK_OFFSET(0x852F980)
#define MIHOYO_SDK_UGCINTERFACE_ENABLELOGGER_OFFSET UNITYSDK_OFFSET(0x8532800)
#define MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0x8531410)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYRESPONSE_OFFSET UNITYSDK_OFFSET(0x852FD40)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYTIMEOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0x8532C40)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEBUSINESSHEADERS_OFFSET UNITYSDK_OFFSET(0x8532650)
#define MIHOYO_SDK_UGCINTERFACE_GENERATEHEADERS_OFFSET UNITYSDK_OFFSET(0x85318E0)
#define MIHOYO_SDK_UGCINTERFACE_GENERATERESPONSE_OFFSET UNITYSDK_OFFSET(0x852EA90)
#define MIHOYO_SDK_UGCINTERFACE_GENERATETIMEOUTRESPONSE_OFFSET UNITYSDK_OFFSET(0x852F930)
#define MIHOYO_SDK_UGCINTERFACE_GETBINARY_OFFSET UNITYSDK_OFFSET(0x852F430)
#define MIHOYO_SDK_UGCINTERFACE_GETDEVICEID_OFFSET UNITYSDK_OFFSET(0x8531B60)
#define MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPMILLISEC_OFFSET UNITYSDK_OFFSET(0x852FBB0)
#define MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPSEC_OFFSET UNITYSDK_OFFSET(0x8531250)
#define MIHOYO_SDK_UGCINTERFACE_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8531DE0)
#define MIHOYO_SDK_UGCINTERFACE_GET_OFFSET UNITYSDK_OFFSET(0x8531AC0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0x8530120)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0x852FFA0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_1_OFFSET UNITYSDK_OFFSET(0x8532FC0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET UNITYSDK_OFFSET(0x852FA70)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0x8532820)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0x8532DC0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPGET_OFFSET UNITYSDK_OFFSET(0x85319B0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0x8530270)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0x8531F70)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARY_OFFSET UNITYSDK_OFFSET(0x8532C80)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKENIMPL_OFFSET UNITYSDK_OFFSET(0x85323D0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKEN_OFFSET UNITYSDK_OFFSET(0x85321D0)
#define MIHOYO_SDK_UGCINTERFACE_HTTPPOST_OFFSET UNITYSDK_OFFSET(0x8533450)
#define MIHOYO_SDK_UGCINTERFACE_INITENV_OFFSET UNITYSDK_OFFSET(0x8532810)
#define MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_1_OFFSET UNITYSDK_OFFSET(0x8530BC0)
#define MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET UNITYSDK_OFFSET(0x8530B10)
#define MIHOYO_SDK_UGCINTERFACE_LOGGER_OFFSET UNITYSDK_OFFSET(0x852EFC0)
#define MIHOYO_SDK_UGCINTERFACE_ONEXCHANGETOKENSUCCESS_OFFSET UNITYSDK_OFFSET(0x8530CC0)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTBINARYFAILED_OFFSET UNITYSDK_OFFSET(0x85324F0)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTFAILED_OFFSET UNITYSDK_OFFSET(0x852F030)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTBINARYRESPONDED_OFFSET UNITYSDK_OFFSET(0x8533100)
#define MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTRESPONDED_OFFSET UNITYSDK_OFFSET(0x852E8C0)
#define MIHOYO_SDK_UGCINTERFACE_ONTOKENEXPIRED_OFFSET UNITYSDK_OFFSET(0x852F790)
#define MIHOYO_SDK_UGCINTERFACE_POSTBINARY_OFFSET UNITYSDK_OFFSET(0x8532110)
#define MIHOYO_SDK_UGCINTERFACE_POSTHTTPREQUESTTASK_OFFSET UNITYSDK_OFFSET(0x85303F0)
#define MIHOYO_SDK_UGCINTERFACE_POST_OFFSET UNITYSDK_OFFSET(0x8531EC0)
#define MIHOYO_SDK_UGCINTERFACE_RESETTOKENINFO_OFFSET UNITYSDK_OFFSET(0x852F4D0)
#define MIHOYO_SDK_UGCINTERFACE_RETRYEXCHANGETOKEN_OFFSET UNITYSDK_OFFSET(0x85332D0)
#define MIHOYO_SDK_UGCINTERFACE_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x8532BB0)
#define MIHOYO_SDK_UGCINTERFACE_UPDATETOKENINFO_OFFSET UNITYSDK_OFFSET(0x852F560)
#define MIHOYO_SDK_UGCINTERFACE__CTOR_OFFSET UNITYSDK_OFFSET(0x8531E70)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int UGCInterface_TypeDefinitionIndex = 46951;

	class UGCInterface : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::UGCInterface** StaticGet_sm_instance()
		{
			return (::MiHoYo::SDK::UGCInterface**)Il2CppClass::FromTypeDefinitionIndex(UGCInterface_TypeDefinitionIndex)->GetStaticField(0x5CD0, 2);
		}
		// static const ::System::String* TOKEN_HEADER; // 0x0
		// static const ::System::Int32 DEFAULT_FAILED_CODE = -0x1; // 0x0
		// static const ::System::String* TOKEN_EXPIRED_HEADER; // 0x0
		// static const ::System::String* DEVICE_ID_HEADER; // 0x0
		// static const ::System::String* DEVICE_ID_METHOD; // 0x0
		// static const ::System::String* UID_HEADER; // 0x0
		// static const ::System::String* REGION_HEADER; // 0x0
		// static const ::System::String* ERROR_CODE_HEADER; // 0x0
		// static const ::System::String* UGC_SET_TOKEN_TASK; // 0x0
		::System::String* m_strTokenHeader; // 0x10
		::System::String* m_strAuthKey; // 0x18
		::System::String* m_strDeviceId; // 0x20
		::System::String* m_strToken; // 0x28
		::MiHoYo::SDK::UGCInterface_UgcInfo* m_ugcInfo; // 0x30
		::System::Int64 m_n64TokenExpireSecs; // 0x38
		::System::Boolean m_bOpenLogger; // 0x40
		::System::Byte _padding0[0x7];
		::System::Int64 m_n64TokenRefreshedTimestampSecs; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE__CTOR_OFFSET))(this);
		}

		::System::Void OnHttpRquestResponded(::System::String* A580E3BD7FBCF795, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E1EEDAC5D575A23A, ::System::String* FD68AB4A16931AE9, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTRESPONDED_OFFSET))(this, A580E3BD7FBCF795, E1EEDAC5D575A23A, FD68AB4A16931AE9, F261C43D88B5ED56, B3D271288425E9AB);
		}

		::System::Collections::IEnumerator* GetBinary(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GETBINARY_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void ResetTokenInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_RESETTOKENINFO_OFFSET))(this);
		}

		::System::Boolean CheckTokenVerifyFailed(::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Boolean(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_OFFSET))(this, A936280392CF0003);
		}

		::System::Void OnTokenExpired(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONTOKENEXPIRED_OFFSET))(this, F261C43D88B5ED56);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* CloneHeaders(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FD43B23EF98E69E9)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CLONEHEADERS_OFFSET))(this, FD43B23EF98E69E9);
		}

		::System::Void HttpGetBinary(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::MiHoYo::SDK::NetworkResponseModel* GenerateResponse(::System::String* FD68AB4A16931AE9)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATERESPONSE_OFFSET))(this, FD68AB4A16931AE9);
		}

		::System::Void AdaptBinaryCallback(::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::String* F308A7CED04485ED, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::String*, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_OFFSET))(this, B3D271288425E9AB, F308A7CED04485ED, A936280392CF0003);
		}

		::System::Int64 GetNowTimestampMilliSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPMILLISEC_OFFSET))(this);
		}

		::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* GenerateBinaryResponse(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E1EEDAC5D575A23A, ::Il2CppArray<::System::Byte>* E300FCBAB9F402AB, ::System::String* FD68AB4A16931AE9)
		{
			return ((::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYRESPONSE_OFFSET))(this, E1EEDAC5D575A23A, E300FCBAB9F402AB, FD68AB4A16931AE9);
		}

		::System::Void HttpGetBinaryCarryToken(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::Action_1<::System::Object*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::System::Object*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKEN_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void HttpPostBinaryCarryTokenImpl(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::Il2CppArray<::System::Byte>* EE70212EDBFEFA58, ::System::String* A5AE7B0E6B862ABE, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKENIMPL_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, EE70212EDBFEFA58, A5AE7B0E6B862ABE, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void InitUgcInfo(::System::String* EB9A55B24E2EB544, ::System::String* B9D41E521A04E4DF, ::System::Int64 BC5FAA32A4C71547, ::System::String* F6B2A98E41C36975, ::System::String* E2FD9162C318E087, ::System::String* AA5B99F82C1E3090)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int64, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_OFFSET))(this, EB9A55B24E2EB544, B9D41E521A04E4DF, BC5FAA32A4C71547, F6B2A98E41C36975, E2FD9162C318E087, AA5B99F82C1E3090);
		}

		::System::Void OnExchangeTokenSuccess(::System::String* B1B2E99FA7888048, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONEXCHANGETOKENSUCCESS_OFFSET))(this, B1B2E99FA7888048, B3D271288425E9AB, A936280392CF0003);
		}

		::System::Void OnHttpRequestFailed(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTFAILED_OFFSET))(this, F261C43D88B5ED56, B3D271288425E9AB, A936280392CF0003);
		}

		::System::Void ExchangeToken(::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_EXCHANGETOKEN_OFFSET))(this, A7C0A102D44C2048, B1B2E99FA7888048, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Boolean CheckTokenVerifyFailed_1(::System::Int32 E4ED8D9F1918CE7C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_1_OFFSET))(this, E4ED8D9F1918CE7C);
		}

		::System::Collections::IEnumerator* Get(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GET_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GenerateHeaders(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FD43B23EF98E69E9)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATEHEADERS_OFFSET))(this, FD43B23EF98E69E9);
		}

		::System::Boolean CheckTokenValid(::System::String* B1B2E99FA7888048)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVALID_OFFSET))(this, B1B2E99FA7888048);
		}

		static ::MiHoYo::SDK::UGCInterface* get_Instance()
		{
			return ((::MiHoYo::SDK::UGCInterface*(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GET_INSTANCE_OFFSET))();
		}

		::System::Collections::IEnumerator* Post(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* EEDF607C624444C2, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_POST_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EEDF607C624444C2, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void HttpPostBinaryCarryToken(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::String* A5AE7B0E6B862ABE, ::System::Action_1<::System::Object*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Action_1<::System::Object*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARYCARRYTOKEN_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, BB05D173188559F3, A5AE7B0E6B862ABE, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Collections::IEnumerator* PostBinary(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::Il2CppArray<::System::Byte>* EE70212EDBFEFA58, ::System::String* A5AE7B0E6B862ABE, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_POSTBINARY_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EE70212EDBFEFA58, A5AE7B0E6B862ABE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void HttpPostCarryToken(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::String* EEDF607C624444C2, ::System::Action_1<::System::Object*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::System::Object*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKEN_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, EEDF607C624444C2, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::String* GetDeviceId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GETDEVICEID_OFFSET))(this);
		}

		::System::Void OnHttpRequestBinaryFailed(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::System::Object*>*, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONHTTPREQUESTBINARYFAILED_OFFSET))(this, F261C43D88B5ED56, B3D271288425E9AB, A936280392CF0003);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* GenerateBusinessHeaders(::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FD43B23EF98E69E9)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATEBUSINESSHEADERS_OFFSET))(this, A20349D061B6D42B, B24866ED28D97434, FD43B23EF98E69E9);
		}

		::System::Void EnableLogger(::System::Boolean FF2AB924F81C318A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ENABLELOGGER_OFFSET))(this, FF2AB924F81C318A);
		}

		::System::Void HttpGet(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGET_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void InitEnv()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_INITENV_OFFSET))(this);
		}

		::System::Void Logger(::System::String* F597871927985824)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_LOGGER_OFFSET))(this, F597871927985824);
		}

		::System::Void HttpGetCarryTokenImpl(::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKENIMPL_OFFSET))(this, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void AdaptCallback(::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::String* F308A7CED04485ED, ::MiHoYo::SDK::NetworkResponseModel* EAE02BBB58F242E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ADAPTCALLBACK_OFFSET))(this, B3D271288425E9AB, F308A7CED04485ED, EAE02BBB58F242E5);
		}

		::System::Void InitUgcInfo_1(::MiHoYo::SDK::UGCInterface_UgcInfo* FB9FB36482B081F6)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::UGCInterface_UgcInfo*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_INITUGCINFO_1_OFFSET))(this, FB9FB36482B081F6);
		}

		::System::Void PostHttpRequestTask(::System::String* B1B2E99FA7888048, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Action* E97321418604C9E7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_POSTHTTPREQUESTTASK_OFFSET))(this, B1B2E99FA7888048, F261C43D88B5ED56, B3D271288425E9AB, E97321418604C9E7);
		}

		static ::System::Void set_Instance(::MiHoYo::SDK::UGCInterface* E195662459BB85EA)
		{
			return ((::System::Void(*)(::MiHoYo::SDK::UGCInterface*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_SET_INSTANCE_OFFSET))(E195662459BB85EA);
		}

		::System::Void AdaptBinaryCallback_1(::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::String* F308A7CED04485ED, ::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*, ::System::String*, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ADAPTBINARYCALLBACK_1_OFFSET))(this, B3D271288425E9AB, F308A7CED04485ED, A936280392CF0003);
		}

		::System::Void HttpPostBinary(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::Il2CppArray<::System::Byte>* EE70212EDBFEFA58, ::System::String* A5AE7B0E6B862ABE, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Action_3<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTBINARY_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EE70212EDBFEFA58, A5AE7B0E6B862ABE, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Boolean CheckTokenExpired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENEXPIRED_OFFSET))(this);
		}

		::System::Void HttpGetCarryToken(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::Action_1<::System::Object*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::System::Object*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETCARRYTOKEN_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void HttpPostCarryTokenImpl(::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::String* EEDF607C624444C2, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOSTCARRYTOKENIMPL_OFFSET))(this, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, EEDF607C624444C2, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void AppendHeader(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* ABC48621E9588ED6, ::System::String* FA9A60DA2D887044)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_APPENDHEADER_OFFSET))(this, F08A4B5855D50CFE, ABC48621E9588ED6, FA9A60DA2D887044);
		}

		::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* GenerateBinaryTimeoutResponse()
		{
			return ((::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATEBINARYTIMEOUTRESPONSE_OFFSET))(this);
		}

		::System::Void HttpGetBinary_1(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARY_1_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Int64 GetNowTimestampSec()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GETNOWTIMESTAMPSEC_OFFSET))(this);
		}

		::MiHoYo::SDK::NetworkResponseModel* BinaryModel2Model(::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* A936280392CF0003)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_BINARYMODEL2MODEL_OFFSET))(this, A936280392CF0003);
		}

		::MiHoYo::SDK::NetworkResponseModel* GenerateTimeoutResponse(::System::String* E6836B1AB5A33575)
		{
			return ((::MiHoYo::SDK::NetworkResponseModel*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_GENERATETIMEOUTRESPONSE_OFFSET))(this, E6836B1AB5A33575);
		}

		::System::Boolean CheckTokenVerifyFailed_2(::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel* A936280392CF0003)
		{
			return ((::System::Boolean(*)(::PVOID, ::MiHoYo::SDK::UGCInterface_UgcBinaryResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKTOKENVERIFYFAILED_2_OFFSET))(this, A936280392CF0003);
		}

		::System::Void OnHttpRquestBinaryResponded(::System::String* A580E3BD7FBCF795, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* E1EEDAC5D575A23A, ::Il2CppArray<::System::Byte>* E300FCBAB9F402AB, ::System::String* FD68AB4A16931AE9, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_ONHTTPRQUESTBINARYRESPONDED_OFFSET))(this, A580E3BD7FBCF795, E1EEDAC5D575A23A, E300FCBAB9F402AB, FD68AB4A16931AE9, F261C43D88B5ED56, B3D271288425E9AB);
		}

		::System::Void RetryExchangeToken(::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Int32 AE43153D1F4466AD, ::MiHoYo::SDK::NetworkResponseModel* F193C598A5346463)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Int32, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_RETRYEXCHANGETOKEN_OFFSET))(this, A7C0A102D44C2048, B1B2E99FA7888048, B3D271288425E9AB, AE43153D1F4466AD, F193C598A5346463);
		}

		::System::Void HttpPost(::System::String* A7C0A102D44C2048, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::String* EEDF607C624444C2, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>* E866908558A314AE, ::System::Action* B374C908D10A858A, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::Action_2<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*>*, ::System::Action*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPPOST_OFFSET))(this, A7C0A102D44C2048, F08A4B5855D50CFE, EEDF607C624444C2, E866908558A314AE, B374C908D10A858A, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Void AutoRenewalToken(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* B9DB76313317B116)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_AUTORENEWALTOKEN_OFFSET))(this, B9DB76313317B116);
		}

		::System::Void UpdateTokenInfo(::System::String* B1B2E99FA7888048, ::System::Int64 F6DCE6FCC0DB27EE, ::System::String* B58D8ABE5A66B0C3, ::System::Int64 F0BA18911CF02899)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int64, ::System::String*, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_UPDATETOKENINFO_OFFSET))(this, B1B2E99FA7888048, F6DCE6FCC0DB27EE, B58D8ABE5A66B0C3, F0BA18911CF02899);
		}

		::System::Void HttpGetBinaryCarryTokenImpl(::System::String* F308A7CED04485ED, ::System::String* A7C0A102D44C2048, ::System::String* B1B2E99FA7888048, ::System::String* A20349D061B6D42B, ::System::String* B24866ED28D97434, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* F261C43D88B5ED56, ::System::Action_1<::System::Object*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Single B59E6CFEAA095BBC, ::System::Int32 AE43153D1F4466AD)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action_1<::System::Object*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_HTTPGETBINARYCARRYTOKENIMPL_OFFSET))(this, F308A7CED04485ED, A7C0A102D44C2048, B1B2E99FA7888048, A20349D061B6D42B, B24866ED28D97434, F261C43D88B5ED56, B3D271288425E9AB, F08A4B5855D50CFE, B59E6CFEAA095BBC, AE43153D1F4466AD);
		}

		::System::Boolean CheckAuthKeyVerifyFailed(::MiHoYo::SDK::NetworkResponseModel* A936280392CF0003)
		{
			return ((::System::Boolean(*)(::PVOID, ::MiHoYo::SDK::NetworkResponseModel*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UGCINTERFACE_CHECKAUTHKEYVERIFYFAILED_OFFSET))(this, A936280392CF0003);
		}
	};
}
