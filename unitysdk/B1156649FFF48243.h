#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F8B18CF0D010379C.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class StructRepSerializer_1; }

#define B1156649FFF48243_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x13D23FD0)
#define B1156649FFF48243_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x13D240B0)
#define B1156649FFF48243_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x13D24260)
#define B1156649FFF48243_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x13D24390)
#define B1156649FFF48243_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x13D241C0)
#define B1156649FFF48243_F290B2F67E875AF4_OFFSET UNITYSDK_OFFSET(0x13D24090)
#define B1156649FFF48243_FF4A57740DD9A3DD_OFFSET UNITYSDK_OFFSET(0x13D24320)
#define B1156649FFF48243__CCTOR_OFFSET UNITYSDK_OFFSET(0x13D24170)
#define B1156649FFF48243__CTOR_OFFSET UNITYSDK_OFFSET(0x13D24160)

inline static constexpr unsigned int B1156649FFF48243_TypeDefinitionIndex = 60960;

class B1156649FFF48243
{
public:
	static ::B1156649FFF48243** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::B1156649FFF48243**)Il2CppClass::FromTypeDefinitionIndex(B1156649FFF48243_TypeDefinitionIndex)->GetStaticField(0x22EC0, 2);
	}
	static ::miHoYo::HYG::StructRepSerializer_1<::F8B18CF0D010379C>** StaticGet_E635753F0880D3B7()
	{
		return (::miHoYo::HYG::StructRepSerializer_1<::F8B18CF0D010379C>**)Il2CppClass::FromTypeDefinitionIndex(B1156649FFF48243_TypeDefinitionIndex)->GetStaticField(0x22EC8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1156649FFF48243__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B1156649FFF48243__CCTOR_OFFSET))();
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Hash128& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Hash128&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + B1156649FFF48243_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Hash128& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Hash128&, ::System::Boolean))((::PBYTE)hIl2Cpp + B1156649FFF48243_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	static ::F8B18CF0D010379C F290B2F67E875AF4(::UnityEngine::Hash128 A558629AC86B2EC8)
	{
		return ((::F8B18CF0D010379C(*)(::UnityEngine::Hash128))((::PBYTE)hIl2Cpp + B1156649FFF48243_F290B2F67E875AF4_OFFSET))(A558629AC86B2EC8);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Hash128 E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Hash128, ::System::Boolean))((::PBYTE)hIl2Cpp + B1156649FFF48243_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Hash128 ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Hash128, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + B1156649FFF48243_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	::System::Void FF4A57740DD9A3DD(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B1156649FFF48243_FF4A57740DD9A3DD_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B1156649FFF48243_B6207BABE572728D_OFFSET))(this);
	}
};
