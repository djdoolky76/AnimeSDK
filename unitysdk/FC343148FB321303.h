#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }

#define FC343148FB321303_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0xC226F50)
#define FC343148FB321303_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0xC227C90)
#define FC343148FB321303_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0xC228510)
#define FC343148FB321303_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0xC229D30)
#define FC343148FB321303_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0xC229D40)
#define FC343148FB321303_BC6734722DDBABE8_OFFSET UNITYSDK_OFFSET(0xC22A200)
#define FC343148FB321303_F728B1ED3B66F4C1_OFFSET UNITYSDK_OFFSET(0xC229890)
#define FC343148FB321303_FBD4D47CCBABF6BB_OFFSET UNITYSDK_OFFSET(0xC229AB0)
#define FC343148FB321303_FF4A57740DD9A3DD_OFFSET UNITYSDK_OFFSET(0xC2278C0)
#define FC343148FB321303__CTOR_OFFSET UNITYSDK_OFFSET(0xC2278B0)

inline static constexpr unsigned int FC343148FB321303_TypeDefinitionIndex = 12021;

class FC343148FB321303
{
public:
	static ::Il2CppArray<::System::Byte>** StaticGet_EA6A4095CC3BA451()
	{
		return (::Il2CppArray<::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(FC343148FB321303_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FC343148FB321303__CTOR_OFFSET))(this);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::miHoYo::HYG::DataSharing::BlackboardVar*& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + FC343148FB321303_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Void FF4A57740DD9A3DD(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC343148FB321303_FF4A57740DD9A3DD_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::miHoYo::HYG::DataSharing::BlackboardVar*& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*&, ::System::Boolean))((::PBYTE)hIl2Cpp + FC343148FB321303_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::miHoYo::HYG::DataSharing::BlackboardVar* ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + FC343148FB321303_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FC343148FB321303_B6207BABE572728D_OFFSET))(this);
	}

	static ::Il2CppArray<::System::Byte>* F728B1ED3B66F4C1(::System::Int32 F135A8B384AEC43E)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + FC343148FB321303_F728B1ED3B66F4C1_OFFSET))(F135A8B384AEC43E);
	}

	static ::System::Void FBD4D47CCBABF6BB(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::System::Boolean FC79D00C3AF462A1, ::Il2CppArray<::System::Byte>* E660328B60F6370A, ::System::Int32 E79DE4D13BA0C0E0)
	{
		return ((::System::Void(*)(::miHoYo::HYG::RepSerializeContext*, ::System::Boolean, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + FC343148FB321303_FBD4D47CCBABF6BB_OFFSET))(B3A520062982CAA4, FC79D00C3AF462A1, E660328B60F6370A, E79DE4D13BA0C0E0);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::miHoYo::HYG::DataSharing::BlackboardVar* E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::miHoYo::HYG::DataSharing::BlackboardVar*, ::System::Boolean))((::PBYTE)hIl2Cpp + FC343148FB321303_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void BC6734722DDBABE8(::miHoYo::HYG::RepSerializeContext* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FC343148FB321303_BC6734722DDBABE8_OFFSET))(this, BB578268137759BE);
	}
};
