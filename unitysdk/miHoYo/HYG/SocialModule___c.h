#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class PlayerCloseVisitRsp; }
namespace Proto { class PlayerUpdateAvatarIdRsp; }
namespace Proto { class QuerySocialFriendBriefReq; }
namespace Proto { class QuerySocialFriendBriefRsp; }
namespace Proto { class QuerySocialPlayerDetailReq; }
namespace Proto { class QuerySocialPlayerDetailRsp; }
namespace Proto { class QuerySocialPlayerInfoReq; }
namespace Proto { class QuerySocialPlayerInfoRsp; }
namespace Proto { class SocialFriendBrief; }
namespace Proto { class SocialPlayerDetail; }
namespace Proto { class SocialPlayerInfo; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MIHOYO_HYG_SOCIALMODULE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAE99780)
#define MIHOYO_HYG_SOCIALMODULE___C__CLOSEVISIT_B__195_0_OFFSET UNITYSDK_OFFSET(0xAE997F0)
#define MIHOYO_HYG_SOCIALMODULE___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAE997C0)
#define MIHOYO_HYG_SOCIALMODULE___C__PLAYERUPDATEAVATARREQ_B__157_0_OFFSET UNITYSDK_OFFSET(0xAE997D0)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_0_OFFSET UNITYSDK_OFFSET(0xAE99810)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_1_OFFSET UNITYSDK_OFFSET(0xAE99840)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_2_OFFSET UNITYSDK_OFFSET(0xAE99860)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_3_OFFSET UNITYSDK_OFFSET(0xAE99880)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_4_OFFSET UNITYSDK_OFFSET(0xAE998B0)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_5_OFFSET UNITYSDK_OFFSET(0xAE998D0)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_6_OFFSET UNITYSDK_OFFSET(0xAE998F0)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_7_OFFSET UNITYSDK_OFFSET(0xAE99920)
#define MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_8_OFFSET UNITYSDK_OFFSET(0xAE99940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SocialModule___c_TypeDefinitionIndex = 5524;

	class SocialModule___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::Proto::PlayerCloseVisitRsp*>** StaticGet___9__195_0()
		{
			return (::System::Action_1<::Proto::PlayerCloseVisitRsp*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB670, 2);
		}
		static ::System::Func_2<::Proto::SocialFriendBrief*, ::System::UInt32>** StaticGet___9__418_8()
		{
			return (::System::Func_2<::Proto::SocialFriendBrief*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB678, 2);
		}
		static ::System::Action_2<::Proto::QuerySocialPlayerInfoReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>** StaticGet___9__418_0()
		{
			return (::System::Action_2<::Proto::QuerySocialPlayerInfoReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB680, 2);
		}
		static ::System::Func_2<::Proto::SocialPlayerInfo*, ::System::UInt32>** StaticGet___9__418_2()
		{
			return (::System::Func_2<::Proto::SocialPlayerInfo*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB688, 2);
		}
		static ::System::Action_1<::Proto::PlayerUpdateAvatarIdRsp*>** StaticGet___9__157_0()
		{
			return (::System::Action_1<::Proto::PlayerUpdateAvatarIdRsp*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB690, 2);
		}
		static ::System::Func_2<::Proto::QuerySocialPlayerDetailRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerDetail*>*>** StaticGet___9__418_4()
		{
			return (::System::Func_2<::Proto::QuerySocialPlayerDetailRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerDetail*>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB698, 2);
		}
		static ::System::Func_2<::Proto::SocialPlayerDetail*, ::System::UInt32>** StaticGet___9__418_5()
		{
			return (::System::Func_2<::Proto::SocialPlayerDetail*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6A0, 2);
		}
		static ::System::Action_2<::Proto::QuerySocialFriendBriefReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>** StaticGet___9__418_6()
		{
			return (::System::Action_2<::Proto::QuerySocialFriendBriefReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6A8, 2);
		}
		static ::System::Func_2<::Proto::QuerySocialFriendBriefRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialFriendBrief*>*>** StaticGet___9__418_7()
		{
			return (::System::Func_2<::Proto::QuerySocialFriendBriefRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialFriendBrief*>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6B0, 2);
		}
		static ::System::Action_2<::Proto::QuerySocialPlayerDetailReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>** StaticGet___9__418_3()
		{
			return (::System::Action_2<::Proto::QuerySocialPlayerDetailReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6B8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6C0, 2);
		}
		static ::System::Func_2<::Proto::QuerySocialPlayerInfoRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerInfo*>*>** StaticGet___9__418_1()
		{
			return (::System::Func_2<::Proto::QuerySocialPlayerInfoRsp*, ::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerInfo*>*>**)Il2CppClass::FromTypeDefinitionIndex(SocialModule___c_TypeDefinitionIndex)->GetStaticField(0xB6C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__CTOR_OFFSET))(this);
		}

		::System::Void _PlayerUpdateAvatarReq_b__157_0(::Proto::PlayerUpdateAvatarIdRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateAvatarIdRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__PLAYERUPDATEAVATARREQ_B__157_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void _CloseVisit_b__195_0(::Proto::PlayerCloseVisitRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerCloseVisitRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C__CLOSEVISIT_B__195_0_OFFSET))(this, B211F7802949BF11);
		}

		::System::Void __ctor_b__418_0(::Proto::QuerySocialPlayerInfoReq* F57FC2D4DBE7DE61, ::System::Collections::Generic::IList_1<::System::UInt32>* B202FE64EF50431F)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerInfoReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_0_OFFSET))(this, F57FC2D4DBE7DE61, B202FE64EF50431F);
		}

		::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerInfo*>* __ctor_b__418_1(::Proto::QuerySocialPlayerInfoRsp* A936280392CF0003)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerInfo*>*(*)(::PVOID, ::Proto::QuerySocialPlayerInfoRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_1_OFFSET))(this, A936280392CF0003);
		}

		::System::UInt32 __ctor_b__418_2(::Proto::SocialPlayerInfo* B3024CD6CFE45067)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::SocialPlayerInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_2_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void __ctor_b__418_3(::Proto::QuerySocialPlayerDetailReq* F57FC2D4DBE7DE61, ::System::Collections::Generic::IList_1<::System::UInt32>* B202FE64EF50431F)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialPlayerDetailReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_3_OFFSET))(this, F57FC2D4DBE7DE61, B202FE64EF50431F);
		}

		::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerDetail*>* __ctor_b__418_4(::Proto::QuerySocialPlayerDetailRsp* A936280392CF0003)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Proto::SocialPlayerDetail*>*(*)(::PVOID, ::Proto::QuerySocialPlayerDetailRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_4_OFFSET))(this, A936280392CF0003);
		}

		::System::UInt32 __ctor_b__418_5(::Proto::SocialPlayerDetail* BB78E6FF30C50DDC)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::SocialPlayerDetail*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_5_OFFSET))(this, BB78E6FF30C50DDC);
		}

		::System::Void __ctor_b__418_6(::Proto::QuerySocialFriendBriefReq* F57FC2D4DBE7DE61, ::System::Collections::Generic::IList_1<::System::UInt32>* B202FE64EF50431F)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySocialFriendBriefReq*, ::System::Collections::Generic::IList_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_6_OFFSET))(this, F57FC2D4DBE7DE61, B202FE64EF50431F);
		}

		::System::Collections::Generic::IEnumerable_1<::Proto::SocialFriendBrief*>* __ctor_b__418_7(::Proto::QuerySocialFriendBriefRsp* A936280392CF0003)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::Proto::SocialFriendBrief*>*(*)(::PVOID, ::Proto::QuerySocialFriendBriefRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_7_OFFSET))(this, A936280392CF0003);
		}

		::System::UInt32 __ctor_b__418_8(::Proto::SocialFriendBrief* B79A11B88D3AE9E1)
		{
			return ((::System::UInt32(*)(::PVOID, ::Proto::SocialFriendBrief*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SOCIALMODULE___C___CTOR_B__418_8_OFFSET))(this, B79A11B88D3AE9E1);
		}
	};
}
