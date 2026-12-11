#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BoatingCancelReason.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace Proto { class BestieRitualCancelNotify; }
namespace Proto { class BestieRitualEndNotify; }
namespace Proto { class BestieRitualFinishNotify; }
namespace Proto { class PlayerTransportNotify; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class BoatingRouteRegistry; }

#define BC44DDF50FB3B5FF_A1588D7552FE1DC6_OFFSET UNITYSDK_OFFSET(0xD404F20)
#define BC44DDF50FB3B5FF_AB146D50D7D359EC_OFFSET UNITYSDK_OFFSET(0xD402CA0)
#define BC44DDF50FB3B5FF_B40A6EDA0CD4F376_OFFSET UNITYSDK_OFFSET(0xD404390)
#define BC44DDF50FB3B5FF_B76482DBBFD8733C_OFFSET UNITYSDK_OFFSET(0xD402850)
#define BC44DDF50FB3B5FF_BC5C3EA86AF35F2D_OFFSET UNITYSDK_OFFSET(0xD404780)
#define BC44DDF50FB3B5FF_BD951D35CE0F65F3_OFFSET UNITYSDK_OFFSET(0xD404C40)
#define BC44DDF50FB3B5FF_BE139D3CF34D6776_OFFSET UNITYSDK_OFFSET(0xD404A50)
#define BC44DDF50FB3B5FF_E0B5E17FE07B0CD9_OFFSET UNITYSDK_OFFSET(0xD402790)
#define BC44DDF50FB3B5FF_E2552F314A4C4ECF_OFFSET UNITYSDK_OFFSET(0xD403B00)
#define BC44DDF50FB3B5FF_E2DB10B416ABB1A0_OFFSET UNITYSDK_OFFSET(0xD405630)
#define BC44DDF50FB3B5FF_EF6669D3D2BC5CB7_OFFSET UNITYSDK_OFFSET(0xD402F20)
#define BC44DDF50FB3B5FF_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xD403270)
#define BC44DDF50FB3B5FF_F7115C0AF66CADED_OFFSET UNITYSDK_OFFSET(0xD403760)
#define BC44DDF50FB3B5FF_F8A7D61972BB32E7_OFFSET UNITYSDK_OFFSET(0xD403ED0)
#define BC44DDF50FB3B5FF_FA565C84744B8F0D_OFFSET UNITYSDK_OFFSET(0xD4044D0)
#define BC44DDF50FB3B5FF_FBC75694B77673D5_OFFSET UNITYSDK_OFFSET(0xD402940)
#define BC44DDF50FB3B5FF_FBC7D8F4FE015BCC_OFFSET UNITYSDK_OFFSET(0xD403D00)
#define BC44DDF50FB3B5FF_FC02742BF51F8AAA_OFFSET UNITYSDK_OFFSET(0xD402FE0)
#define BC44DDF50FB3B5FF_FD1A0744DB237E21_OFFSET UNITYSDK_OFFSET(0xD4050A0)
#define BC44DDF50FB3B5FF__CTOR_OFFSET UNITYSDK_OFFSET(0xD405450)

inline static constexpr unsigned int BC44DDF50FB3B5FF_TypeDefinitionIndex = 18430;

class BC44DDF50FB3B5FF : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Action_2<::System::UInt32, ::System::UInt32>*>* AA4F207B889CE361; // 0x10
	::miHoYo::HYG::BoatingRouteRegistry* B2D68C293358259C; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* EC130F3BD06A8AE4; // 0x20

	::System::Void _ctor(::miHoYo::HYG::BoatingRouteRegistry* E5EBD6BC79F26370)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteRegistry*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF__CTOR_OFFSET))(this, E5EBD6BC79F26370);
	}

	::System::Void E0B5E17FE07B0CD9(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E0B5E17FE07B0CD9_OFFSET))(this, A7B911D1F624B5C7);
	}

	::System::Void B76482DBBFD8733C(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::System::Action_1<::System::Boolean>* A64455A165712CD9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_B76482DBBFD8733C_OFFSET))(this, A7B911D1F624B5C7, A64455A165712CD9);
	}

	::System::Void FBC75694B77673D5(::Proto::PlayerTransportNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::PlayerTransportNotify*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FBC75694B77673D5_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EF6669D3D2BC5CB7(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_EF6669D3D2BC5CB7_OFFSET))(this, A7B911D1F624B5C7);
	}

	::System::Void FC02742BF51F8AAA(::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D, ::System::Action_1<::System::Boolean>* ADC04A64439B01D4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FC02742BF51F8AAA_OFFSET))(this, ACF09B6FA755231F, EFA74F6BD2AF080D, ADC04A64439B01D4);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void F7115C0AF66CADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_F7115C0AF66CADED_OFFSET))(this);
	}

	::System::Void E2552F314A4C4ECF(::System::UInt32 A34C66078D3AE321)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E2552F314A4C4ECF_OFFSET))(this, A34C66078D3AE321);
	}

	static ::UnityEngine::Vector3 AB146D50D7D359EC(::UnityEngine::Vector3 A729875DF9D84702)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_AB146D50D7D359EC_OFFSET))(A729875DF9D84702);
	}

	::System::Void FBC7D8F4FE015BCC(::Proto::BestieRitualEndNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEndNotify*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FBC7D8F4FE015BCC_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean F8A7D61972BB32E7(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_F8A7D61972BB32E7_OFFSET))(this, E0D5863CE515B93D);
	}

	::System::Void FA565C84744B8F0D(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::System::Int32 F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FA565C84744B8F0D_OFFSET))(this, E0D5863CE515B93D, F001312809ED3B48);
	}

	::System::Void BC5C3EA86AF35F2D(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::System::Action_1<::System::Boolean>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_BC5C3EA86AF35F2D_OFFSET))(this, A7B911D1F624B5C7, BC809350E7699DCA);
	}

	::System::Void BE139D3CF34D6776(::Proto::BestieRitualCancelNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelNotify*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_BE139D3CF34D6776_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void BD951D35CE0F65F3(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::miHoYo::HYG::BoatingCancelReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::miHoYo::HYG::BoatingCancelReason))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_BD951D35CE0F65F3_OFFSET))(this, A7B911D1F624B5C7, ABF0A19B81CAB3C5);
	}

	::System::Void A1588D7552FE1DC6(::Proto::BestieRitualFinishNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualFinishNotify*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_A1588D7552FE1DC6_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void FD1A0744DB237E21(::System::UInt32 A6DA5305CB6B028C, ::System::UInt32 ACC07A44CD227347, ::System::UInt32 AADAF5BB3D91AFBB, ::System::UInt32 BF05066D507337B1)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_FD1A0744DB237E21_OFFSET))(this, A6DA5305CB6B028C, ACC07A44CD227347, AADAF5BB3D91AFBB, BF05066D507337B1);
	}

	::System::Boolean B40A6EDA0CD4F376(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_B40A6EDA0CD4F376_OFFSET))(this, E0D5863CE515B93D, A7B911D1F624B5C7);
	}

	::System::Void E2DB10B416ABB1A0(::System::Action_2<::System::UInt32, ::System::UInt32>* FDB6C9ED7469D57C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + BC44DDF50FB3B5FF_E2DB10B416ABB1A0_OFFSET))(this, FDB6C9ED7469D57C);
	}
};
