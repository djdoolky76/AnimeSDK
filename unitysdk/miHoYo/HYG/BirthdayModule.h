#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseModule.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace Proto { class PlayerBirthdayNotify; }
namespace System { class String; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_BIRTHDAYMODULE_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB321E60)
#define MIHOYO_HYG_BIRTHDAYMODULE_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB321DC0)
#define MIHOYO_HYG_BIRTHDAYMODULE_CREATE_OFFSET UNITYSDK_OFFSET(0xB3221F0)
#define MIHOYO_HYG_BIRTHDAYMODULE_DESTROY_OFFSET UNITYSDK_OFFSET(0xB322E00)
#define MIHOYO_HYG_BIRTHDAYMODULE_EVALUATEBLOW_OFFSET UNITYSDK_OFFSET(0xB3218A0)
#define MIHOYO_HYG_BIRTHDAYMODULE_GET_BLOWINTENSITY_OFFSET UNITYSDK_OFFSET(0xB3215E0)
#define MIHOYO_HYG_BIRTHDAYMODULE_GET_ISBLOWAVAILABLE_OFFSET UNITYSDK_OFFSET(0xB3216B0)
#define MIHOYO_HYG_BIRTHDAYMODULE_GET_ISBLOWING_OFFSET UNITYSDK_OFFSET(0xB322AB0)
#define MIHOYO_HYG_BIRTHDAYMODULE_HASTAKENBIRTHDAYGIFTFROMNPC_OFFSET UNITYSDK_OFFSET(0xB322D40)
#define MIHOYO_HYG_BIRTHDAYMODULE_HASUPLOADEDBIRTHDAYPHOTO_OFFSET UNITYSDK_OFFSET(0xB322A10)
#define MIHOYO_HYG_BIRTHDAYMODULE_ONPLAYERBIRTHDAYNOTIFY_OFFSET UNITYSDK_OFFSET(0xB321770)
#define MIHOYO_HYG_BIRTHDAYMODULE_REGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB3222A0)
#define MIHOYO_HYG_BIRTHDAYMODULE_REQUESTNPCBIRTHDAYGIFT_OFFSET UNITYSDK_OFFSET(0xB322AC0)
#define MIHOYO_HYG_BIRTHDAYMODULE_REQUESTUPLOADBIRTHDAYPHOTO_OFFSET UNITYSDK_OFFSET(0xB321F30)
#define MIHOYO_HYG_BIRTHDAYMODULE_STARTBLOWDETECT_OFFSET UNITYSDK_OFFSET(0xB321BE0)
#define MIHOYO_HYG_BIRTHDAYMODULE_STOPBLOWDETECT_OFFSET UNITYSDK_OFFSET(0xB321440)
#define MIHOYO_HYG_BIRTHDAYMODULE_SWITCHLOCALCANDLESTATEBYGUIDS_OFFSET UNITYSDK_OFFSET(0xB3225C0)
#define MIHOYO_HYG_BIRTHDAYMODULE_TRYGETLOCALCANDLESTATETAG_OFFSET UNITYSDK_OFFSET(0xB322440)
#define MIHOYO_HYG_BIRTHDAYMODULE_UNREGISTERMSGHANDLER_OFFSET UNITYSDK_OFFSET(0xB321280)
#define MIHOYO_HYG_BIRTHDAYMODULE__CTOR_OFFSET UNITYSDK_OFFSET(0xB321A90)
#define MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB322A00)
#define MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xB321BC0)
#define MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_DESTROY_OFFSET UNITYSDK_OFFSET(0xB321BD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BirthdayModule_TypeDefinitionIndex = 7153;

	class BirthdayModule : public ::miHoYo::HYG::BaseModule
	{
	public:
		// static const ::System::Int32 BlowDefaultAboveFrames = 0x3; // 0x0
		// static const ::System::Int32 BlowDefaultWindowSize = 0x200; // 0x0
		// static const ::System::Single BlowDefaultRmsThreshold; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _giftedNpcIds; // 0x10
		::System::Int32 _blowDebugFrameCount; // 0x18
		::System::Boolean _blowWasAvailableLastFrame; // 0x1C
		::System::Boolean _blowIsBlowing; // 0x1D
		::System::Boolean _hasUploadedBirthdayPhoto; // 0x1E
		::System::Boolean _blowHasLoggedUnavailable; // 0x1F
		::System::Int32 _blowAboveFrames; // 0x20
		::System::Single _blowRmsThreshold; // 0x24
		::System::Int32 _blowHandle; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE__CTOR_OFFSET))(this);
		}

		::System::Void UnregisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_UNREGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void StopBlowDetect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_STOPBLOWDETECT_OFFSET))(this);
		}

		::System::Single get_BlowIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_GET_BLOWINTENSITY_OFFSET))(this);
		}

		::System::Void OnPlayerBirthdayNotify(::Proto::PlayerBirthdayNotify* E05ADB366E3A07DE)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBirthdayNotify*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_ONPLAYERBIRTHDAYNOTIFY_OFFSET))(this, E05ADB366E3A07DE);
		}

		::System::Void EvaluateBlow()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_EVALUATEBLOW_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_CREATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_DESTROY_OFFSET))(this);
		}

		::System::Void StartBlowDetect(::System::Single E5902799094C4B12)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_STARTBLOWDETECT_OFFSET))(this, E5902799094C4B12);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void RequestUploadBirthdayPhoto(::System::String* E072C1C6AEFA83C0, ::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_REQUESTUPLOADBIRTHDAYPHOTO_OFFSET))(this, E072C1C6AEFA83C0, B3D271288425E9AB);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_CREATE_OFFSET))(this);
		}

		static ::System::Boolean TryGetLocalCandleStateTag(::System::Int32 FC9AA77660EBEAEE, ::miHoYo::HYG::GameplayTags::GameplayTag& E27969A19E1584D0)
		{
			return ((::System::Boolean(*)(::System::Int32, ::miHoYo::HYG::GameplayTags::GameplayTag&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_TRYGETLOCALCANDLESTATETAG_OFFSET))(FC9AA77660EBEAEE, E27969A19E1584D0);
		}

		::System::Void SwitchLocalCandleStateByGuids(::System::Collections::Generic::List_1<::System::UInt64>* ABA37572AE7D7A12, ::System::Int32 FC9AA77660EBEAEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_SWITCHLOCALCANDLESTATEBYGUIDS_OFFSET))(this, ABA37572AE7D7A12, FC9AA77660EBEAEE);
		}

		::System::Boolean get_IsBlowAvailable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_GET_ISBLOWAVAILABLE_OFFSET))(this);
		}

		::System::Void RegisterMsgHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_REGISTERMSGHANDLER_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Boolean HasUploadedBirthdayPhoto()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_HASUPLOADEDBIRTHDAYPHOTO_OFFSET))(this);
		}

		::System::Boolean get_IsBlowing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_GET_ISBLOWING_OFFSET))(this);
		}

		::System::Void RequestNpcBirthdayGift(::System::UInt32 F342E1E0860FA90A, ::System::Action_3<::System::Int32, ::System::UInt32, ::System::UInt32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Action_3<::System::Int32, ::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_REQUESTNPCBIRTHDAYGIFT_OFFSET))(this, F342E1E0860FA90A, B3D271288425E9AB);
		}

		::System::Boolean HasTakenBirthdayGiftFromNpc(::System::UInt32 F342E1E0860FA90A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_HASTAKENBIRTHDAYGIFTFROMNPC_OFFSET))(this, F342E1E0860FA90A);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BIRTHDAYMODULE_DESTROY_OFFSET))(this);
		}
	};
}
