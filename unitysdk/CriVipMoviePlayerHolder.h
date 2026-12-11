#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CriWare/CriMonoBehaviour.h"

namespace CriVip { class NativePlayer; }

#define CRIVIPMOVIEPLAYERHOLDER_AWAKE_OFFSET UNITYSDK_OFFSET(0x855C450)
#define CRIVIPMOVIEPLAYERHOLDER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x855C500)
#define CRIVIPMOVIEPLAYERHOLDER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x855C510)
#define CRIVIPMOVIEPLAYERHOLDER_SET_PLAYER_OFFSET UNITYSDK_OFFSET(0x855C480)
#define CRIVIPMOVIEPLAYERHOLDER_START_OFFSET UNITYSDK_OFFSET(0x855C440)
#define CRIVIPMOVIEPLAYERHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x855C490)

inline static constexpr unsigned int CriVipMoviePlayerHolder_TypeDefinitionIndex = 47165;

class CriVipMoviePlayerHolder : public ::CriWare::CriMonoBehaviour
{
public:
	::CriVip::NativePlayer* _player; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER__CTOR_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER_START_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER_AWAKE_OFFSET))(this);
	}

	::System::Void set_player(::CriVip::NativePlayer* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::CriVip::NativePlayer*))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER_SET_PLAYER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void CriInternalLateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER_CRIINTERNALLATEUPDATE_OFFSET))(this);
	}

	::System::Void CriInternalUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CRIVIPMOVIEPLAYERHOLDER_CRIINTERNALUPDATE_OFFSET))(this);
	}
};
