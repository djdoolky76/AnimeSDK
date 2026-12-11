#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class AccountModel; }
namespace MiHoYo::SDK { class AgeGateTicketUpdateModel; }
namespace MiHoYo::SDK { class NetworkResponseModel; }
namespace MiHoYo::SDK { class NetworkResponseModelEx; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_SDK_REQUESTMANAGER_BEFOREVERIFY_OFFSET UNITYSDK_OFFSET(0x13DBD250)
#define MIHOYO_SDK_REQUESTMANAGER_BINDACCOUNT_OFFSET UNITYSDK_OFFSET(0x13DBB510)
#define MIHOYO_SDK_REQUESTMANAGER_BINDTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x13DBC890)
#define MIHOYO_SDK_REQUESTMANAGER_BUILDCOMBOTOKENHEADER_OFFSET UNITYSDK_OFFSET(0x13DB9240)
#define MIHOYO_SDK_REQUESTMANAGER_GETCURRENCYANDCOUNTRYBYIP_OFFSET UNITYSDK_OFFSET(0x13DBDD40)
#define MIHOYO_SDK_REQUESTMANAGER_GETMAILVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x13DBC000)
#define MIHOYO_SDK_REQUESTMANAGER_GETMOBILEVERIFYCODE_OFFSET UNITYSDK_OFFSET(0x13DB9EC0)
#define MIHOYO_SDK_REQUESTMANAGER_GETTICKETBYTOKEN_OFFSET UNITYSDK_OFFSET(0x13DBDA90)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_1_OFFSET UNITYSDK_OFFSET(0x13DBBE20)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET UNITYSDK_OFFSET(0x13DBAB30)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYAUTHTICKET_OFFSET UNITYSDK_OFFSET(0x13DBCE30)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYGUEST_OFFSET UNITYSDK_OFFSET(0x13DBA0A0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYMOBILECODE_OFFSET UNITYSDK_OFFSET(0x13DB8CA0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_1_OFFSET UNITYSDK_OFFSET(0x13DBB200)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET UNITYSDK_OFFSET(0x13DB77E0)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_1_OFFSET UNITYSDK_OFFSET(0x13DB8A90)
#define MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET UNITYSDK_OFFSET(0x13DB7D50)
#define MIHOYO_SDK_REQUESTMANAGER_MOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x13DBBC30)
#define MIHOYO_SDK_REQUESTMANAGER_PING_OFFSET UNITYSDK_OFFSET(0x13D9FF20)
#define MIHOYO_SDK_REQUESTMANAGER_QUERYQRCODE_OFFSET UNITYSDK_OFFSET(0x13DBCB20)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTABTEST_OFFSET UNITYSDK_OFFSET(0x13DB6E60)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATECREATEASSURANCETICKET_OFFSET UNITYSDK_OFFSET(0x13DBA860)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATELOADTICKET_OFFSET UNITYSDK_OFFSET(0x13D8E9C0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPARENTALCONSENTEMAIL_OFFSET UNITYSDK_OFFSET(0x13DBB960)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPAYPREORDERVALIDATION_OFFSET UNITYSDK_OFFSET(0x13DB8470)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATERESENDEMAIL_OFFSET UNITYSDK_OFFSET(0x13D90000)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATESENDASSURANCEEMAIL_OFFSET UNITYSDK_OFFSET(0x13DBA540)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEUPDATETICKET_OFFSET UNITYSDK_OFFSET(0x13D8F990)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTBINDEMAILBYCODE_OFFSET UNITYSDK_OFFSET(0x13DB98B0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTGETCROSSTOKENURLBYSTOKEN_OFFSET UNITYSDK_OFFSET(0x13DBAD10)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTGETDISCORDROLEPRESENCEDATA_OFFSET UNITYSDK_OFFSET(0x13DBC1E0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPAYDIALOGABTESTCN_OFFSET UNITYSDK_OFFSET(0x13DB6960)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIERV2_OFFSET UNITYSDK_OFFSET(0x13DB8070)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIER_OFFSET UNITYSDK_OFFSET(0x13DB8F80)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTQRCODE_OFFSET UNITYSDK_OFFSET(0x13DBD7D0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTREDPOINTINFO_OFFSET UNITYSDK_OFFSET(0x13D9E8E0)
#define MIHOYO_SDK_REQUESTMANAGER_REQUESTSENDNOTICEEMAIL_OFFSET UNITYSDK_OFFSET(0x13DB9B40)
#define MIHOYO_SDK_REQUESTMANAGER_VERIFYMAILCAPTCHA_OFFSET UNITYSDK_OFFSET(0x13DB7580)
#define MIHOYO_SDK_REQUESTMANAGER_VERIFYMOBILECAPTCHA_OFFSET UNITYSDK_OFFSET(0x13DB7AF0)
#define MIHOYO_SDK_REQUESTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x13DB8A40)
#define MIHOYO_SDK_REQUESTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x13DB8A80)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int RequestManager_TypeDefinitionIndex = 43713;

	class RequestManager : public ::System::Object
	{
	public:
		static ::MiHoYo::SDK::RequestManager** StaticGet_Instance()
		{
			return (::MiHoYo::SDK::RequestManager**)Il2CppClass::FromTypeDefinitionIndex(RequestManager_TypeDefinitionIndex)->GetStaticField(0x236C0, 2);
		}
		// static const ::System::String* TICKET; // 0x0
		// static const ::System::String* X_RPC_APP_ID; // 0x0
		// static const ::System::String* X_RPC_COMBO_TOKEN; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void RequestPayDialogABTestCN(::System::String* E313137650D60646)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTPAYDIALOGABTESTCN_OFFSET))(this, E313137650D60646);
		}

		::System::Void VerifyMailCaptcha(::System::String* B4556F28A2D8F2A4, ::System::String* F74E138071176FEB, ::System::String* B0A3809B1FAB6738, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_VERIFYMAILCAPTCHA_OFFSET))(this, B4556F28A2D8F2A4, F74E138071176FEB, B0A3809B1FAB6738, B3D271288425E9AB);
		}

		::System::Void LoginByThirdParty(::System::String* F001312809ED3B48, ::System::String* A4C19CAA06F8B520, ::System::String* B2A22CE0C36A1926, ::System::Boolean F490A9DC7CA1BE95, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_OFFSET))(this, F001312809ED3B48, A4C19CAA06F8B520, B2A22CE0C36A1926, F490A9DC7CA1BE95, B3D271288425E9AB);
		}

		::System::Void VerifyMobileCaptcha(::System::String* B4556F28A2D8F2A4, ::System::String* F74E138071176FEB, ::System::String* B0A3809B1FAB6738, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_VERIFYMOBILECAPTCHA_OFFSET))(this, B4556F28A2D8F2A4, F74E138071176FEB, B0A3809B1FAB6738, B3D271288425E9AB);
		}

		::System::Void LoginByToken(::System::String* AADD0D3A1538740E, ::System::String* A4C19CAA06F8B520, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_OFFSET))(this, AADD0D3A1538740E, A4C19CAA06F8B520, B3D271288425E9AB);
		}

		::System::Void RequestPriceTierV2(::System::String* B4868EF48C1C3FA0, ::System::String* B1CAC5B65B1ADC82, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIERV2_OFFSET))(this, B4868EF48C1C3FA0, B1CAC5B65B1ADC82, B3D271288425E9AB);
		}

		::System::Void RequestAgeGatePayPreOrderValidation(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::System::String* E767C39484282E64, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPAYPREORDERVALIDATION_OFFSET))(this, B31C0E1B0C48181F, E767C39484282E64, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void RequestAgeGateLoadTicket(::System::String* FC70DF33B3821305, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATELOADTICKET_OFFSET))(this, FC70DF33B3821305, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void RequestABTest(::System::String* E50D516414016E6C, ::System::String* E313137650D60646, ::System::Collections::Generic::List_1<::System::Int32>* B608377214AA6098, ::System::Int32 AA4450583DCB3792, ::System::String* EA7F7D991AD1C9D5, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::List_1<::System::Int32>*, ::System::Int32, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTABTEST_OFFSET))(this, E50D516414016E6C, E313137650D60646, B608377214AA6098, AA4450583DCB3792, EA7F7D991AD1C9D5, B3D271288425E9AB);
		}

		::System::Void LoginByToken_1(::System::String* AADD0D3A1538740E, ::System::String* A4C19CAA06F8B520, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTOKEN_1_OFFSET))(this, AADD0D3A1538740E, A4C19CAA06F8B520, B3D271288425E9AB);
		}

		::System::Void LoginByMobileCode(::System::String* F8D7FB4B0F2568F0, ::System::String* B0A3809B1FAB6738, ::System::String* B68FE63E3C4511BA, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYMOBILECODE_OFFSET))(this, F8D7FB4B0F2568F0, B0A3809B1FAB6738, B68FE63E3C4511BA, B3D271288425E9AB);
		}

		::System::Void RequestPriceTier(::System::String* B1CAC5B65B1ADC82, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTPRICETIER_OFFSET))(this, B1CAC5B65B1ADC82, B3D271288425E9AB);
		}

		::System::Void Ping(::System::String* AB1734B0A887D297, ::System::String* B4578D6CC5B6167E, ::System::Int64 A6612CFE445F01C9, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int64, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_PING_OFFSET))(this, AB1734B0A887D297, B4578D6CC5B6167E, A6612CFE445F01C9, B3D271288425E9AB);
		}

		::System::Void RequestBindEmailByCode(::System::String* E0EC487C0A5E5D89, ::System::String* B0A3809B1FAB6738, ::System::String* B4556F28A2D8F2A4, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTBINDEMAILBYCODE_OFFSET))(this, E0EC487C0A5E5D89, B0A3809B1FAB6738, B4556F28A2D8F2A4, B3D271288425E9AB);
		}

		::System::Void RequestSendNoticeEmail(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTSENDNOTICEEMAIL_OFFSET))(this, B31C0E1B0C48181F, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void GetMobileVerifyCode(::System::String* F8D7FB4B0F2568F0, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_GETMOBILEVERIFYCODE_OFFSET))(this, F8D7FB4B0F2568F0, B3D271288425E9AB);
		}

		::System::Void LoginByGuest(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYGUEST_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void RequestAgeGateResendEmail(::System::String* BFCCF207E9D678FD, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATERESENDEMAIL_OFFSET))(this, BFCCF207E9D678FD, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* BuildComboTokenHeader()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_BUILDCOMBOTOKENHEADER_OFFSET))(this);
		}

		::System::Void RequestAgeGateSendAssuranceEmail(::System::String* BFCCF207E9D678FD, ::System::String* E12A51BF69DB3EF2, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATESENDASSURANCEEMAIL_OFFSET))(this, BFCCF207E9D678FD, E12A51BF69DB3EF2, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void RequestAgeGateCreateAssuranceTicket(::System::String* FC70DF33B3821305, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATECREATEASSURANCETICKET_OFFSET))(this, FC70DF33B3821305, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void RequestRedPointInfo(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Action* B374C908D10A858A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTREDPOINTINFO_OFFSET))(this, B3D271288425E9AB, B374C908D10A858A);
		}

		::System::Void LoginByAccount(::System::String* B31C0E1B0C48181F, ::System::String* F954D1D97EE2940D, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_OFFSET))(this, B31C0E1B0C48181F, F954D1D97EE2940D, B3D271288425E9AB);
		}

		::System::Void RequestGetCrossTokenUrlBySToken(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::System::String* F48D7330F9668CD0, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTGETCROSSTOKENURLBYSTOKEN_OFFSET))(this, B31C0E1B0C48181F, F48D7330F9668CD0, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void LoginByThirdParty_1(::System::String* F001312809ED3B48, ::System::String* A4C19CAA06F8B520, ::System::String* B2A22CE0C36A1926, ::System::Boolean F490A9DC7CA1BE95, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYTHIRDPARTY_1_OFFSET))(this, F001312809ED3B48, A4C19CAA06F8B520, B2A22CE0C36A1926, F490A9DC7CA1BE95, B3D271288425E9AB);
		}

		::System::Void BindAccount(::System::String* F6A166D637D270B0, ::System::String* EB64A76F246F8DD5, ::System::String* E9C916C5D123A47B, ::System::String* F1C33878C309D065, ::System::String* A222199C001ABD4D, ::System::String* A4C19CAA06F8B520, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_BINDACCOUNT_OFFSET))(this, F6A166D637D270B0, EB64A76F246F8DD5, E9C916C5D123A47B, F1C33878C309D065, A222199C001ABD4D, A4C19CAA06F8B520, B3D271288425E9AB);
		}

		::System::Void RequestAgeGateUpdateTicket(::MiHoYo::SDK::AgeGateTicketUpdateModel* AB86B43DFE29D347, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AgeGateTicketUpdateModel*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEUPDATETICKET_OFFSET))(this, AB86B43DFE29D347, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void RequestAgeGateParentalConsentEmail(::System::String* BFCCF207E9D678FD, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTAGEGATEPARENTALCONSENTEMAIL_OFFSET))(this, BFCCF207E9D678FD, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void MobileCaptcha(::System::String* F8D7FB4B0F2568F0, ::System::String* BFCCF207E9D678FD, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::String* F74E138071176FEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_MOBILECAPTCHA_OFFSET))(this, F8D7FB4B0F2568F0, BFCCF207E9D678FD, B3D271288425E9AB, F74E138071176FEB);
		}

		::System::Void LoginByAccount_1(::System::String* B31C0E1B0C48181F, ::System::String* F954D1D97EE2940D, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYACCOUNT_1_OFFSET))(this, B31C0E1B0C48181F, F954D1D97EE2940D, B3D271288425E9AB);
		}

		::System::Void GetMailVerifyCode(::System::String* F74E138071176FEB, ::System::String* B4556F28A2D8F2A4, ::System::String* E0EC487C0A5E5D89, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_GETMAILVERIFYCODE_OFFSET))(this, F74E138071176FEB, B4556F28A2D8F2A4, E0EC487C0A5E5D89, B3D271288425E9AB);
		}

		::System::Void RequestGetDiscordRolePresenceData(::MiHoYo::SDK::AccountModel* B31C0E1B0C48181F, ::System::String* F23A83BAAE07AB53, ::System::String* A222199C001ABD4D, ::System::String* A606904C9A9A1F27, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::Void(*)(::PVOID, ::MiHoYo::SDK::AccountModel*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTGETDISCORDROLEPRESENCEDATA_OFFSET))(this, B31C0E1B0C48181F, F23A83BAAE07AB53, A222199C001ABD4D, A606904C9A9A1F27, B3D271288425E9AB, F08A4B5855D50CFE);
		}

		::System::Void BindThirdParty(::System::String* BFCCF207E9D678FD, ::System::String* E7B932F7145BD317, ::System::String* B147425216D93239, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_BINDTHIRDPARTY_OFFSET))(this, BFCCF207E9D678FD, E7B932F7145BD317, B147425216D93239, B3D271288425E9AB);
		}

		::System::Void QueryQRCode(::System::String* BFCCF207E9D678FD, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_QUERYQRCODE_OFFSET))(this, BFCCF207E9D678FD, B3D271288425E9AB);
		}

		::System::Void LoginByAuthTicket(::System::String* F6F009BF715090B3, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>* B3D271288425E9AB, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* EFF93E91C1DEFC11)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModelEx*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_LOGINBYAUTHTICKET_OFFSET))(this, F6F009BF715090B3, B3D271288425E9AB, EFF93E91C1DEFC11);
		}

		::System::Void BeforeVerify(::System::String* BC9B9552CAEB7364, ::System::String* A92A03B99A075CFB, ::System::String* F8C7B2D684914FA7, ::System::String* B47EBBCB556FAE08, ::System::String* A65FB3884515D401, ::System::String* A222199C001ABD4D, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_BEFOREVERIFY_OFFSET))(this, BC9B9552CAEB7364, A92A03B99A075CFB, F8C7B2D684914FA7, B47EBBCB556FAE08, A65FB3884515D401, A222199C001ABD4D, B3D271288425E9AB);
		}

		::System::Void RequestQRCode(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_REQUESTQRCODE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void GetTicketByToken(::System::String* E313137650D60646, ::System::String* A4C19CAA06F8B520, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB, ::System::String* F74E138071176FEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_GETTICKETBYTOKEN_OFFSET))(this, E313137650D60646, A4C19CAA06F8B520, B3D271288425E9AB, F74E138071176FEB);
		}

		::System::Void GetCurrencyAndCountryByIP(::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MiHoYo::SDK::NetworkResponseModel*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_REQUESTMANAGER_GETCURRENCYANDCOUNTRYBYIP_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
