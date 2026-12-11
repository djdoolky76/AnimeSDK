#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define AC28D9F93768C943_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x6C356D0)
#define AC28D9F93768C943_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x6C37350)
#define AC28D9F93768C943_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x6C36B70)
#define AC28D9F93768C943_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x6C37250)
#define AC28D9F93768C943_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x6C37260)
#define AC28D9F93768C943__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C37220)
#define AC28D9F93768C943__CTOR_OFFSET UNITYSDK_OFFSET(0x6C37240)

inline static constexpr unsigned int AC28D9F93768C943_TypeDefinitionIndex = 33818;

class AC28D9F93768C943
{
public:
	static ::AC28D9F93768C943** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::AC28D9F93768C943**)Il2CppClass::FromTypeDefinitionIndex(AC28D9F93768C943_TypeDefinitionIndex)->GetStaticField(0x12BA8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AC28D9F93768C943__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC28D9F93768C943__CTOR_OFFSET))(this);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Vector3Int& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3Int&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + AC28D9F93768C943_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Vector3Int ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Vector3Int, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + AC28D9F93768C943_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC28D9F93768C943_B6207BABE572728D_OFFSET))(this);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3Int E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3Int, ::System::Boolean))((::PBYTE)hIl2Cpp + AC28D9F93768C943_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector3Int& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector3Int&, ::System::Boolean))((::PBYTE)hIl2Cpp + AC28D9F93768C943_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}
};
