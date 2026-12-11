#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class String; }

#define BFCC90BB1D6F676B_A2FE868CC5B6D3D0_OFFSET UNITYSDK_OFFSET(0x8BEB6C0)
#define BFCC90BB1D6F676B_A48A9F05605394C3_OFFSET UNITYSDK_OFFSET(0x8BEB0D0)
#define BFCC90BB1D6F676B_B8B59478FE589D4F_OFFSET UNITYSDK_OFFSET(0x8BEB8C0)
#define BFCC90BB1D6F676B_E1870FD7A6E8D232_OFFSET UNITYSDK_OFFSET(0x8BEB210)
#define BFCC90BB1D6F676B_E247BFE12815E843_OFFSET UNITYSDK_OFFSET(0x8BEB3A0)
#define BFCC90BB1D6F676B_EAFFD0C7C10DEE34_OFFSET UNITYSDK_OFFSET(0x8BEB7C0)
#define BFCC90BB1D6F676B_F9D2696D43F84FF2_OFFSET UNITYSDK_OFFSET(0x8BEAE60)
#define BFCC90BB1D6F676B_FDBDD9A6572F781B_OFFSET UNITYSDK_OFFSET(0x8BEB520)

inline static constexpr unsigned int BFCC90BB1D6F676B_TypeDefinitionIndex = 20791;

class BFCC90BB1D6F676B : public ::System::Object
{
public:
	// static const ::System::String* ABAEA46D6F217801; // 0x0
	// static const ::System::String* A6B01DB12CED9E1F; // 0x0
	// static const ::System::Single E3DFA0D52BB706ED; // 0x0
	// static const ::System::Single F4F49647D4FBA5B9; // 0x0
	// static const ::System::Double BE2F229F34F8EC4E; // 0x0
	// static const ::System::Double FAC706D15ACD45EF; // 0x0
	// static const ::System::Double E8C4AE920420FE23; // 0x0

	static ::System::Boolean F9D2696D43F84FF2(::System::UInt32 A4665E4527503836, ::System::DateTime& F8757F7580623297)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::DateTime&))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_F9D2696D43F84FF2_OFFSET))(A4665E4527503836, F8757F7580623297);
	}

	static ::System::Single E247BFE12815E843(::System::TimeSpan E4858B548522F42B)
	{
		return ((::System::Single(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_E247BFE12815E843_OFFSET))(E4858B548522F42B);
	}

	static ::System::String* FDBDD9A6572F781B(::System::TimeSpan E4858B548522F42B)
	{
		return ((::System::String*(*)(::System::TimeSpan))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_FDBDD9A6572F781B_OFFSET))(E4858B548522F42B);
	}

	static ::System::String* A2FE868CC5B6D3D0(::System::UInt32 A4665E4527503836)
	{
		return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_A2FE868CC5B6D3D0_OFFSET))(A4665E4527503836);
	}

	static ::System::Single EAFFD0C7C10DEE34(::System::UInt32 A4665E4527503836)
	{
		return ((::System::Single(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_EAFFD0C7C10DEE34_OFFSET))(A4665E4527503836);
	}

	static ::System::DateTime E1870FD7A6E8D232(::System::Int32 ACE3BC2028D6F7FE)
	{
		return ((::System::DateTime(*)(::System::Int32))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_E1870FD7A6E8D232_OFFSET))(ACE3BC2028D6F7FE);
	}

	static ::System::UInt32 B8B59478FE589D4F(::System::UInt32 A4665E4527503836)
	{
		return ((::System::UInt32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_B8B59478FE589D4F_OFFSET))(A4665E4527503836);
	}

	static ::System::Boolean A48A9F05605394C3(::System::String* EF094308A361590A, ::System::Int32& ACE3BC2028D6F7FE)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + BFCC90BB1D6F676B_A48A9F05605394C3_OFFSET))(EF094308A361590A, ACE3BC2028D6F7FE);
	}
};
