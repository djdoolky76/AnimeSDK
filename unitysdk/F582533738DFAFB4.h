#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/BoatingCancelReason.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/BoatingRouteSession.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace miHoYo::HYG { class BoatingRouteRegistry; }

#define F582533738DFAFB4_A75E05DA455E70C6_OFFSET UNITYSDK_OFFSET(0xAAFAAB0)
#define F582533738DFAFB4_ABBCCDCB7C718509_OFFSET UNITYSDK_OFFSET(0xAAFB120)
#define F582533738DFAFB4_B140AE0DEB8A9510_OFFSET UNITYSDK_OFFSET(0xAAFA840)
#define F582533738DFAFB4_B40A6EDA0CD4F376_OFFSET UNITYSDK_OFFSET(0xAAFBB30)
#define F582533738DFAFB4_B76482DBBFD8733C_OFFSET UNITYSDK_OFFSET(0xAAFC200)
#define F582533738DFAFB4_BC5C3EA86AF35F2D_OFFSET UNITYSDK_OFFSET(0xAAFB360)
#define F582533738DFAFB4_BD951D35CE0F65F3_OFFSET UNITYSDK_OFFSET(0xAAFB860)
#define F582533738DFAFB4_E09F114E94972EA7_OFFSET UNITYSDK_OFFSET(0xAAFB940)
#define F582533738DFAFB4_E0B5E17FE07B0CD9_OFFSET UNITYSDK_OFFSET(0xAAF93F0)
#define F582533738DFAFB4_E2552F314A4C4ECF_OFFSET UNITYSDK_OFFSET(0xAAFBED0)
#define F582533738DFAFB4_E2DB10B416ABB1A0_OFFSET UNITYSDK_OFFSET(0xAAFB600)
#define F582533738DFAFB4_E7CEF1B1D9B8F9BD_OFFSET UNITYSDK_OFFSET(0xAAF97B0)
#define F582533738DFAFB4_ECE3040EDDB0F166_OFFSET UNITYSDK_OFFSET(0xAAFA4B0)
#define F582533738DFAFB4_EF6669D3D2BC5CB7_OFFSET UNITYSDK_OFFSET(0xAAFB540)
#define F582533738DFAFB4_F4D6713EE5911E17_OFFSET UNITYSDK_OFFSET(0xAAF9F10)
#define F582533738DFAFB4_F7115C0AF66CADED_OFFSET UNITYSDK_OFFSET(0xAAFBCC0)
#define F582533738DFAFB4_F8A7D61972BB32E7_OFFSET UNITYSDK_OFFSET(0xAAF9700)
#define F582533738DFAFB4_FA565C84744B8F0D_OFFSET UNITYSDK_OFFSET(0xAAFC700)
#define F582533738DFAFB4_FC02742BF51F8AAA_OFFSET UNITYSDK_OFFSET(0xAAFBDF0)
#define F582533738DFAFB4__CTOR_OFFSET UNITYSDK_OFFSET(0xAAF9630)

inline static constexpr unsigned int F582533738DFAFB4_TypeDefinitionIndex = 4082;

class F582533738DFAFB4 : public ::System::Object
{
public:
	// static const ::System::UInt32 BDE36A7637257EBB = 0x29F7; // 0x0
	// static const ::System::Single BC07E32B6527CAD9; // 0x0
	::miHoYo::HYG::BoatingRouteRegistry* B2D68C293358259C; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt64>* E44379EC4EAE2AA0; // 0x18
	::System::Collections::Generic::Queue_1<::System::Object*>* FD01A2D2B2FB1B2F; // 0x20

	::System::Void _ctor(::miHoYo::HYG::BoatingRouteRegistry* E5EBD6BC79F26370)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteRegistry*))((::PBYTE)hIl2Cpp + F582533738DFAFB4__CTOR_OFFSET))(this, E5EBD6BC79F26370);
	}

	::System::Void E0B5E17FE07B0CD9(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E0B5E17FE07B0CD9_OFFSET))(this, A7B911D1F624B5C7);
	}

	::System::Boolean F8A7D61972BB32E7(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + F582533738DFAFB4_F8A7D61972BB32E7_OFFSET))(this, E0D5863CE515B93D);
	}

	static ::System::UInt32 E7CEF1B1D9B8F9BD(::System::UInt32 B7F7047D7AD80E8D, ::System::UInt32 AFD708DF7DF2867A)
	{
		return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E7CEF1B1D9B8F9BD_OFFSET))(B7F7047D7AD80E8D, AFD708DF7DF2867A);
	}

	::System::Void F4D6713EE5911E17(::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D, ::System::UInt32 FD297EC6355DF0F7, ::System::UInt32 A8E7232D9EF4E05B, ::System::Boolean FCE57E3EDC9321BC, ::System::Action_1<::System::Boolean>* ADC04A64439B01D4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::Boolean, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F582533738DFAFB4_F4D6713EE5911E17_OFFSET))(this, ACF09B6FA755231F, EFA74F6BD2AF080D, FD297EC6355DF0F7, A8E7232D9EF4E05B, FCE57E3EDC9321BC, ADC04A64439B01D4);
	}

	::System::Void BC5C3EA86AF35F2D(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::System::Action_1<::System::Boolean>* BC809350E7699DCA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F582533738DFAFB4_BC5C3EA86AF35F2D_OFFSET))(this, A7B911D1F624B5C7, BC809350E7699DCA);
	}

	::System::Void E2DB10B416ABB1A0(::System::Action_2<::System::UInt32, ::System::UInt32>* FDB6C9ED7469D57C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::System::UInt32>*))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E2DB10B416ABB1A0_OFFSET))(this, FDB6C9ED7469D57C);
	}

	::System::Void BD951D35CE0F65F3(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::miHoYo::HYG::BoatingCancelReason ABF0A19B81CAB3C5)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::miHoYo::HYG::BoatingCancelReason))((::PBYTE)hIl2Cpp + F582533738DFAFB4_BD951D35CE0F65F3_OFFSET))(this, A7B911D1F624B5C7, ABF0A19B81CAB3C5);
	}

	::System::Boolean E09F114E94972EA7(::System::UInt32 BCD4CBE04CFE3AF6)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E09F114E94972EA7_OFFSET))(this, BCD4CBE04CFE3AF6);
	}

	::System::Boolean B40A6EDA0CD4F376(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::miHoYo::HYG::BoatingRouteSession& A7B911D1F624B5C7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::BoatingRouteSession&))((::PBYTE)hIl2Cpp + F582533738DFAFB4_B40A6EDA0CD4F376_OFFSET))(this, E0D5863CE515B93D, A7B911D1F624B5C7);
	}

	::System::Boolean B140AE0DEB8A9510(::System::UInt32 BCD4CBE04CFE3AF6, ::UnityEngine::Vector3& E4F2735CFD95E913)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F582533738DFAFB4_B140AE0DEB8A9510_OFFSET))(this, BCD4CBE04CFE3AF6, E4F2735CFD95E913);
	}

	::System::UInt32 ECE3040EDDB0F166(::UnityEngine::Vector3& E4F2735CFD95E913)
	{
		return ((::System::UInt32(*)(::PVOID, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + F582533738DFAFB4_ECE3040EDDB0F166_OFFSET))(this, E4F2735CFD95E913);
	}

	::System::Void F7115C0AF66CADED()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F582533738DFAFB4_F7115C0AF66CADED_OFFSET))(this);
	}

	::System::Void FC02742BF51F8AAA(::System::UInt32 ACF09B6FA755231F, ::System::UInt32 EFA74F6BD2AF080D, ::System::Action_1<::System::Boolean>* ADC04A64439B01D4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F582533738DFAFB4_FC02742BF51F8AAA_OFFSET))(this, ACF09B6FA755231F, EFA74F6BD2AF080D, ADC04A64439B01D4);
	}

	::System::Void A75E05DA455E70C6(::System::UInt32 EFA74F6BD2AF080D, ::System::UInt32 BCD4CBE04CFE3AF6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_A75E05DA455E70C6_OFFSET))(this, EFA74F6BD2AF080D, BCD4CBE04CFE3AF6);
	}

	::System::Void E2552F314A4C4ECF(::System::UInt32 A34C66078D3AE321)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_E2552F314A4C4ECF_OFFSET))(this, A34C66078D3AE321);
	}

	::System::Void B76482DBBFD8733C(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7, ::System::Action_1<::System::Boolean>* A64455A165712CD9)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F582533738DFAFB4_B76482DBBFD8733C_OFFSET))(this, A7B911D1F624B5C7, A64455A165712CD9);
	}

	::System::Void EF6669D3D2BC5CB7(::miHoYo::HYG::BoatingRouteSession A7B911D1F624B5C7)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::BoatingRouteSession))((::PBYTE)hIl2Cpp + F582533738DFAFB4_EF6669D3D2BC5CB7_OFFSET))(this, A7B911D1F624B5C7);
	}

	::System::Void ABBCCDCB7C718509(::System::UInt32 BCD4CBE04CFE3AF6)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_ABBCCDCB7C718509_OFFSET))(this, BCD4CBE04CFE3AF6);
	}

	::System::Void FA565C84744B8F0D(::miHoYo::HYG::Entities::Entity E0D5863CE515B93D, ::System::Int32 F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Int32))((::PBYTE)hIl2Cpp + F582533738DFAFB4_FA565C84744B8F0D_OFFSET))(this, E0D5863CE515B93D, F001312809ED3B48);
	}
};
