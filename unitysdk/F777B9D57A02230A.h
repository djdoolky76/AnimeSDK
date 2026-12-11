#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A5C9816B2A0C1341.h"
#include "unitysdk/E4A25B992F484852.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define F777B9D57A02230A_A4F867F0AE665D79_OFFSET UNITYSDK_OFFSET(0x6F97990)
#define F777B9D57A02230A_A90D75934349D706_OFFSET UNITYSDK_OFFSET(0x6F98080)
#define F777B9D57A02230A_AC92A9D00DA9824D_OFFSET UNITYSDK_OFFSET(0x6F98140)
#define F777B9D57A02230A_B6207BABE572728D_OFFSET UNITYSDK_OFFSET(0x6F97880)
#define F777B9D57A02230A_BA150B8C21E1FD39_OFFSET UNITYSDK_OFFSET(0x6F978C0)
#define F777B9D57A02230A__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F978A0)
#define F777B9D57A02230A__CTOR_OFFSET UNITYSDK_OFFSET(0x6F97890)

inline static constexpr unsigned int F777B9D57A02230A_TypeDefinitionIndex = 35110;

class F777B9D57A02230A
{
public:
	static ::F777B9D57A02230A** StaticGet_F8D7A7D9B4CE8287()
	{
		return (::F777B9D57A02230A**)Il2CppClass::FromTypeDefinitionIndex(F777B9D57A02230A_TypeDefinitionIndex)->GetStaticField(0x12B98, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F777B9D57A02230A__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F777B9D57A02230A__CCTOR_OFFSET))();
	}

	::System::Int32 B6207BABE572728D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F777B9D57A02230A_B6207BABE572728D_OFFSET))(this);
	}

	::System::Void BA150B8C21E1FD39(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector2 E195662459BB85EA, ::System::Boolean AAD91E54DAF8FD06)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + F777B9D57A02230A_BA150B8C21E1FD39_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AAD91E54DAF8FD06);
	}

	::System::Void A4F867F0AE665D79(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262, ::UnityEngine::Vector2& E195662459BB85EA, ::A5C9816B2A0C1341& FD4CDA86898B9264)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector2&, ::A5C9816B2A0C1341&))((::PBYTE)hIl2Cpp + F777B9D57A02230A_A4F867F0AE665D79_OFFSET))(this, B8025DF1FB0FB262, E195662459BB85EA, FD4CDA86898B9264);
	}

	::System::Void A90D75934349D706(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4, ::UnityEngine::Vector2& E195662459BB85EA, ::System::Boolean AC3D11E0BF43D5FE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*, ::UnityEngine::Vector2&, ::System::Boolean))((::PBYTE)hIl2Cpp + F777B9D57A02230A_A90D75934349D706_OFFSET))(this, B3A520062982CAA4, E195662459BB85EA, AC3D11E0BF43D5FE);
	}

	::System::Boolean AC92A9D00DA9824D(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::UnityEngine::Vector2 ECDDFC3D05167075, ::E4A25B992F484852& FD4CDA86898B9264)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::UnityEngine::Vector2, ::E4A25B992F484852&))((::PBYTE)hIl2Cpp + F777B9D57A02230A_AC92A9D00DA9824D_OFFSET))(this, F54CE100B945EAEA, ECDDFC3D05167075, FD4CDA86898B9264);
	}
};
