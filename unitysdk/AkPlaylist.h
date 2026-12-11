#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/AkPlaylistArray.h"

class AkExternalSourceInfoArray;

#define AKPLAYLIST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6136750)
#define AKPLAYLIST_ENQUEUE_1_OFFSET UNITYSDK_OFFSET(0x61364C0)
#define AKPLAYLIST_ENQUEUE_2_OFFSET UNITYSDK_OFFSET(0x6136560)
#define AKPLAYLIST_ENQUEUE_3_OFFSET UNITYSDK_OFFSET(0x61365F0)
#define AKPLAYLIST_ENQUEUE_4_OFFSET UNITYSDK_OFFSET(0x61368A0)
#define AKPLAYLIST_ENQUEUE_OFFSET UNITYSDK_OFFSET(0x61362C0)
#define AKPLAYLIST_GETCPTR_OFFSET UNITYSDK_OFFSET(0x6136340)
#define AKPLAYLIST_SETCPTR_OFFSET UNITYSDK_OFFSET(0x61366B0)
#define AKPLAYLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6136430)
#define AKPLAYLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6136350)

inline static constexpr unsigned int AkPlaylist_TypeDefinitionIndex = 55852;

class AkPlaylist : public ::AkPlaylistArray
{
public:
	::System::IntPtr swigCPtr; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPLAYLIST__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPLAYLIST__CTOR_1_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::AKRESULT Enqueue(::System::UInt32 F1E261BE1CF11B74, ::System::Int32 B7EA152B0FC6AA82)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + AKPLAYLIST_ENQUEUE_OFFSET))(this, F1E261BE1CF11B74, B7EA152B0FC6AA82);
	}

	static ::System::IntPtr getCPtr(::AkPlaylist* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkPlaylist*))((::PBYTE)hIl2Cpp + AKPLAYLIST_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::AKRESULT Enqueue_1(::System::UInt32 F1E261BE1CF11B74, ::System::Int32 B7EA152B0FC6AA82, ::System::IntPtr B726D99BABC06451, ::System::UInt32 A2BA0158D09B4FE8)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + AKPLAYLIST_ENQUEUE_1_OFFSET))(this, F1E261BE1CF11B74, B7EA152B0FC6AA82, B726D99BABC06451, A2BA0158D09B4FE8);
	}

	::AKRESULT Enqueue_2(::System::UInt32 F1E261BE1CF11B74, ::System::Int32 B7EA152B0FC6AA82, ::System::IntPtr B726D99BABC06451)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKPLAYLIST_ENQUEUE_2_OFFSET))(this, F1E261BE1CF11B74, B7EA152B0FC6AA82, B726D99BABC06451);
	}

	::AKRESULT Enqueue_3(::System::UInt32 F1E261BE1CF11B74, ::System::Int32 B7EA152B0FC6AA82, ::System::IntPtr B726D99BABC06451, ::System::UInt32 A2BA0158D09B4FE8, ::AkExternalSourceInfoArray* A0409FBC8616653E)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::UInt32, ::AkExternalSourceInfoArray*))((::PBYTE)hIl2Cpp + AKPLAYLIST_ENQUEUE_3_OFFSET))(this, F1E261BE1CF11B74, B7EA152B0FC6AA82, B726D99BABC06451, A2BA0158D09B4FE8, A0409FBC8616653E);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKPLAYLIST_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKPLAYLIST_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::AKRESULT Enqueue_4(::System::UInt32 F1E261BE1CF11B74)
	{
		return ((::AKRESULT(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AKPLAYLIST_ENQUEUE_4_OFFSET))(this, F1E261BE1CF11B74);
	}
};
