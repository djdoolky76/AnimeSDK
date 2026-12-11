#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AkPlaylistItem;

#define AKITERATOR_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x60FC750)
#define AKITERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0x60FC1D0)
#define AKITERATOR_FINALIZE_OFFSET UNITYSDK_OFFSET(0x60FC5A0)
#define AKITERATOR_GETCPTR_OFFSET UNITYSDK_OFFSET(0x60FC510)
#define AKITERATOR_GETITEM_OFFSET UNITYSDK_OFFSET(0x60FC350)
#define AKITERATOR_GET_PITEM_OFFSET UNITYSDK_OFFSET(0x60FC200)
#define AKITERATOR_ISDIFFERENTFROM_OFFSET UNITYSDK_OFFSET(0x60FCA40)
#define AKITERATOR_ISEQUALTO_OFFSET UNITYSDK_OFFSET(0x60FC480)
#define AKITERATOR_NEXTITER_OFFSET UNITYSDK_OFFSET(0x60FCB50)
#define AKITERATOR_PREVITER_OFFSET UNITYSDK_OFFSET(0x60FC610)
#define AKITERATOR_SETCPTR_OFFSET UNITYSDK_OFFSET(0x60FC190)
#define AKITERATOR_SET_PITEM_OFFSET UNITYSDK_OFFSET(0x60FC920)
#define AKITERATOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x60FCC80)
#define AKITERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x60FC740)

inline static constexpr unsigned int AkIterator_TypeDefinitionIndex = 55808;

class AkIterator : public ::System::Object
{
public:
	::System::Boolean swigCMemOwn; // 0x10
	::System::Byte _padding0[0x7];
	::System::IntPtr swigCPtr; // 0x18

	::System::Void _ctor(::System::IntPtr F338652CF3F6C758, ::System::Boolean BEB4C4BE4F0045D6)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr, ::System::Boolean))((::PBYTE)hIl2Cpp + AKITERATOR__CTOR_OFFSET))(this, F338652CF3F6C758, BEB4C4BE4F0045D6);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR__CTOR_1_OFFSET))(this);
	}

	::System::Void setCPtr(::System::IntPtr F338652CF3F6C758)
	{
		return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + AKITERATOR_SETCPTR_OFFSET))(this, F338652CF3F6C758);
	}

	::AkPlaylistItem* get_pItem()
	{
		return ((::AkPlaylistItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_GET_PITEM_OFFSET))(this);
	}

	::AkPlaylistItem* GetItem()
	{
		return ((::AkPlaylistItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_GETITEM_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_DISPOSE_OFFSET))(this);
	}

	::System::Boolean IsEqualTo(::AkIterator* A11E9FCD3B0EAE77)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkIterator*))((::PBYTE)hIl2Cpp + AKITERATOR_ISEQUALTO_OFFSET))(this, A11E9FCD3B0EAE77);
	}

	::System::Void Finalize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_FINALIZE_OFFSET))(this);
	}

	::AkIterator* PrevIter()
	{
		return ((::AkIterator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_PREVITER_OFFSET))(this);
	}

	static ::System::IntPtr getCPtr(::AkIterator* E6305A864FEE47A4)
	{
		return ((::System::IntPtr(*)(::AkIterator*))((::PBYTE)hIl2Cpp + AKITERATOR_GETCPTR_OFFSET))(E6305A864FEE47A4);
	}

	::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKITERATOR_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void set_pItem(::AkPlaylistItem* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::AkPlaylistItem*))((::PBYTE)hIl2Cpp + AKITERATOR_SET_PITEM_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean IsDifferentFrom(::AkIterator* A11E9FCD3B0EAE77)
	{
		return ((::System::Boolean(*)(::PVOID, ::AkIterator*))((::PBYTE)hIl2Cpp + AKITERATOR_ISDIFFERENTFROM_OFFSET))(this, A11E9FCD3B0EAE77);
	}

	::AkIterator* NextIter()
	{
		return ((::AkIterator*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKITERATOR_NEXTITER_OFFSET))(this);
	}
};
