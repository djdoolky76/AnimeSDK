#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SeekOrigin.h"
#include "unitysdk/System/IO/Stream.h"

class LFHFCAAFDEJ;

#define BDALAGDANNB_BKPEGBMOCJK_OFFSET UNITYSDK_OFFSET(0x1FC76D30)
#define BDALAGDANNB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1FC77F30)
#define BDALAGDANNB_FLUSH_OFFSET UNITYSDK_OFFSET(0x1FC77000)
#define BDALAGDANNB_GET_CANREAD_OFFSET UNITYSDK_OFFSET(0x1FC76B50)
#define BDALAGDANNB_GET_CANSEEK_OFFSET UNITYSDK_OFFSET(0x1FC76B60)
#define BDALAGDANNB_GET_CANWRITE_OFFSET UNITYSDK_OFFSET(0x1FC76B70)
#define BDALAGDANNB_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x1FC76B80)
#define BDALAGDANNB_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x1FC76DD0)
#define BDALAGDANNB_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1FC780F0)
#define BDALAGDANNB_READ_OFFSET UNITYSDK_OFFSET(0x1FC77050)
#define BDALAGDANNB_SEEK_OFFSET UNITYSDK_OFFSET(0x1FC779C0)
#define BDALAGDANNB_SETLENGTH_OFFSET UNITYSDK_OFFSET(0x1FC77C70)
#define BDALAGDANNB_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x1FC76DF0)
#define BDALAGDANNB_WRITE_OFFSET UNITYSDK_OFFSET(0x1FC77D00)
#define BDALAGDANNB__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC76AB0)

inline static constexpr unsigned int BDALAGDANNB_TypeDefinitionIndex = 34950;

class BDALAGDANNB : public ::System::IO::Stream
{
public:
	::LFHFCAAFDEJ* DMJNHAHHIBA; // 0x28
	::System::Int32 MHLILJEPIAO; // 0x30
	::System::Boolean OJFNCOBLANK; // 0x34

	::System::Void _ctor(::LFHFCAAFDEJ* KBOLAOHHOPB, ::System::Int32 NHBBOFLBMJJ)
	{
		return ((::System::Void(*)(::PVOID, ::LFHFCAAFDEJ*, ::System::Int32))((::PBYTE)hIl2Cpp + BDALAGDANNB__CTOR_OFFSET))(this, KBOLAOHHOPB, NHBBOFLBMJJ);
	}

	::System::Boolean get_CanRead()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_GET_CANREAD_OFFSET))(this);
	}

	::System::Boolean get_CanSeek()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_GET_CANSEEK_OFFSET))(this);
	}

	::System::Boolean get_CanWrite()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_GET_CANWRITE_OFFSET))(this);
	}

	::System::Int64 get_Length()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_GET_LENGTH_OFFSET))(this);
	}

	::System::Int64 get_Position()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_GET_POSITION_OFFSET))(this);
	}

	::System::Void set_Position(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BDALAGDANNB_SET_POSITION_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void Flush()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_FLUSH_OFFSET))(this);
	}

	::System::Int32 Read(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Int32(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BDALAGDANNB_READ_OFFSET))(this, EBKGGGDEHMD, FEFLDILBLMD, GFFMHPMPOKP);
	}

	::System::Int64 Seek(::System::Int64 FEFLDILBLMD, ::System::IO::SeekOrigin JFAIHMOFIDD)
	{
		return ((::System::Int64(*)(::PVOID, ::System::Int64, ::System::IO::SeekOrigin))((::PBYTE)hIl2Cpp + BDALAGDANNB_SEEK_OFFSET))(this, FEFLDILBLMD, JFAIHMOFIDD);
	}

	::System::Void SetLength(::System::Int64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + BDALAGDANNB_SETLENGTH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void Write(::Il2CppArray<::System::Byte>* EBKGGGDEHMD, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BDALAGDANNB_WRITE_OFFSET))(this, EBKGGGDEHMD, FEFLDILBLMD, GFFMHPMPOKP);
	}

	::System::Void Dispose(::System::Boolean BPPGDIKBOOJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDALAGDANNB_DISPOSE_OFFSET))(this, BPPGDIKBOOJ);
	}

	::System::Void BKPEGBMOCJK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDALAGDANNB_BKPEGBMOCJK_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDALAGDANNB_LHNHHEDFPIK_OFFSET))(this, JHCNJMPAMGC);
	}
};
