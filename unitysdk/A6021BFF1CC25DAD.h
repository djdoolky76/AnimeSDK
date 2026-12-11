#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/B7838AE67C33E3BC.h"
#include "unitysdk/Google/FlatBuffers/Offset_1.h"
#include "unitysdk/Google/FlatBuffers/StringOffset.h"
#include "unitysdk/Google/FlatBuffers/VectorOffset.h"
#include "unitysdk/System/ArraySegment_1.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class FlatBufferBuilder; }
namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class String; }

#define A6021BFF1CC25DAD_A300299B67C32CA2_OFFSET UNITYSDK_OFFSET(0x6370580)
#define A6021BFF1CC25DAD_A4FA9C118EFB1023_OFFSET UNITYSDK_OFFSET(0x636D2D0)
#define A6021BFF1CC25DAD_A58DAF26139961D8_OFFSET UNITYSDK_OFFSET(0x636F710)
#define A6021BFF1CC25DAD_A66D30794BDAAC53_OFFSET UNITYSDK_OFFSET(0x636DF20)
#define A6021BFF1CC25DAD_A6EE43DBDDFE2FC4_1_OFFSET UNITYSDK_OFFSET(0x636FEF0)
#define A6021BFF1CC25DAD_A6EE43DBDDFE2FC4_OFFSET UNITYSDK_OFFSET(0x636D480)
#define A6021BFF1CC25DAD_A72F9AA928EB5B13_OFFSET UNITYSDK_OFFSET(0x636E140)
#define A6021BFF1CC25DAD_A7BBE7E65C2E5647_OFFSET UNITYSDK_OFFSET(0x636F520)
#define A6021BFF1CC25DAD_A7CAC4BF61B69824_OFFSET UNITYSDK_OFFSET(0x636F920)
#define A6021BFF1CC25DAD_A7FA5C823E39FF1F_OFFSET UNITYSDK_OFFSET(0x636E660)
#define A6021BFF1CC25DAD_A98A5CFF2D1BD306_OFFSET UNITYSDK_OFFSET(0x63706A0)
#define A6021BFF1CC25DAD_A9A56A81924B5E9B_OFFSET UNITYSDK_OFFSET(0x6370890)
#define A6021BFF1CC25DAD_A9A7F42AA34C8F81_OFFSET UNITYSDK_OFFSET(0x636F410)
#define A6021BFF1CC25DAD_AA39988C40766FA2_OFFSET UNITYSDK_OFFSET(0x636D830)
#define A6021BFF1CC25DAD_AACCFCD8D2E9C7A9_OFFSET UNITYSDK_OFFSET(0x63707E0)
#define A6021BFF1CC25DAD_AC02B67EC1C1AD1D_OFFSET UNITYSDK_OFFSET(0x636F8E0)
#define A6021BFF1CC25DAD_AC0DCC9F80555A82_OFFSET UNITYSDK_OFFSET(0x636E240)
#define A6021BFF1CC25DAD_AE8F66FD84861AC5_OFFSET UNITYSDK_OFFSET(0x6371490)
#define A6021BFF1CC25DAD_AF70D8211EC81DF4_1_OFFSET UNITYSDK_OFFSET(0x636F1F0)
#define A6021BFF1CC25DAD_AF70D8211EC81DF4_2_OFFSET UNITYSDK_OFFSET(0x63713A0)
#define A6021BFF1CC25DAD_AF70D8211EC81DF4_OFFSET UNITYSDK_OFFSET(0x636E920)
#define A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_1_OFFSET UNITYSDK_OFFSET(0x636DE30)
#define A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_2_OFFSET UNITYSDK_OFFSET(0x6370FA0)
#define A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_OFFSET UNITYSDK_OFFSET(0x636DC50)
#define A6021BFF1CC25DAD_B44EAAD01BFCA4C1_OFFSET UNITYSDK_OFFSET(0x636F120)
#define A6021BFF1CC25DAD_B4680B55A3E9E7BD_OFFSET UNITYSDK_OFFSET(0x636EDD0)
#define A6021BFF1CC25DAD_B4942F3AC9679F15_OFFSET UNITYSDK_OFFSET(0x636F060)
#define A6021BFF1CC25DAD_B68FCEC4F152BD8C_OFFSET UNITYSDK_OFFSET(0x636FFB0)
#define A6021BFF1CC25DAD_B8504B4B25193BC4_OFFSET UNITYSDK_OFFSET(0x636D820)
#define A6021BFF1CC25DAD_B9B1143507366FDB_OFFSET UNITYSDK_OFFSET(0x636ECB0)
#define A6021BFF1CC25DAD_BF3C666C46D3DD21_OFFSET UNITYSDK_OFFSET(0x6370180)
#define A6021BFF1CC25DAD_E077FBFFC796E00A_OFFSET UNITYSDK_OFFSET(0x636DD90)
#define A6021BFF1CC25DAD_E1FB5524026FE547_1_OFFSET UNITYSDK_OFFSET(0x6370090)
#define A6021BFF1CC25DAD_E1FB5524026FE547_2_OFFSET UNITYSDK_OFFSET(0x63706D0)
#define A6021BFF1CC25DAD_E1FB5524026FE547_OFFSET UNITYSDK_OFFSET(0x636F7A0)
#define A6021BFF1CC25DAD_E254B083ACA3C86F_1_OFFSET UNITYSDK_OFFSET(0x6370370)
#define A6021BFF1CC25DAD_E254B083ACA3C86F_2_OFFSET UNITYSDK_OFFSET(0x63710E0)
#define A6021BFF1CC25DAD_E254B083ACA3C86F_OFFSET UNITYSDK_OFFSET(0x636E3E0)
#define A6021BFF1CC25DAD_E3B7F6BF4652C3D9_OFFSET UNITYSDK_OFFSET(0x636EA60)
#define A6021BFF1CC25DAD_E5E60DF66A21ECAF_OFFSET UNITYSDK_OFFSET(0x6371220)
#define A6021BFF1CC25DAD_E5EA09F3457AC169_OFFSET UNITYSDK_OFFSET(0x636FE70)
#define A6021BFF1CC25DAD_E769AC62F5037944_OFFSET UNITYSDK_OFFSET(0x63710B0)
#define A6021BFF1CC25DAD_E9E04EDA2745C9B4_OFFSET UNITYSDK_OFFSET(0x636EEA0)
#define A6021BFF1CC25DAD_EACD5BC0B0209F04_OFFSET UNITYSDK_OFFSET(0x636D3A0)
#define A6021BFF1CC25DAD_ED83BBA2A99E92CD_OFFSET UNITYSDK_OFFSET(0x636E3B0)
#define A6021BFF1CC25DAD_EDABF6A6EB94B318_OFFSET UNITYSDK_OFFSET(0x636FAE0)
#define A6021BFF1CC25DAD_EE482D5F8B47BF56_1_OFFSET UNITYSDK_OFFSET(0x6370260)
#define A6021BFF1CC25DAD_EE482D5F8B47BF56_2_OFFSET UNITYSDK_OFFSET(0x6371970)
#define A6021BFF1CC25DAD_EE482D5F8B47BF56_OFFSET UNITYSDK_OFFSET(0x636D190)
#define A6021BFF1CC25DAD_EEC227A821882E81_OFFSET UNITYSDK_OFFSET(0x636F640)
#define A6021BFF1CC25DAD_EF0E3DA97CE188A6_OFFSET UNITYSDK_OFFSET(0x636FB90)
#define A6021BFF1CC25DAD_F3A7C5FBFEA8F98F_OFFSET UNITYSDK_OFFSET(0x636CFC0)
#define A6021BFF1CC25DAD_F5750FD1A17FEC00_OFFSET UNITYSDK_OFFSET(0x636FD50)
#define A6021BFF1CC25DAD_F5D437E3E3135568_OFFSET UNITYSDK_OFFSET(0x636F910)
#define A6021BFF1CC25DAD_F5EBAD7DDBFBE562_OFFSET UNITYSDK_OFFSET(0x636EC80)
#define A6021BFF1CC25DAD_F6352D2396BDF944_OFFSET UNITYSDK_OFFSET(0x636E4F0)
#define A6021BFF1CC25DAD_F66B2A97F39394F2_OFFSET UNITYSDK_OFFSET(0x6371750)
#define A6021BFF1CC25DAD_F7143C91AFDF1221_OFFSET UNITYSDK_OFFSET(0x636F440)
#define A6021BFF1CC25DAD_FA79B7BC652255AF_OFFSET UNITYSDK_OFFSET(0x636E870)
#define A6021BFF1CC25DAD_FAAEB8C19BD2988B_OFFSET UNITYSDK_OFFSET(0x6370460)
#define A6021BFF1CC25DAD_FBF834D410290B05_1_OFFSET UNITYSDK_OFFSET(0x636F300)
#define A6021BFF1CC25DAD_FBF834D410290B05_2_OFFSET UNITYSDK_OFFSET(0x6371660)
#define A6021BFF1CC25DAD_FBF834D410290B05_OFFSET UNITYSDK_OFFSET(0x636E730)
#define A6021BFF1CC25DAD_FC082E65B2F2288F_OFFSET UNITYSDK_OFFSET(0x636E210)
#define A6021BFF1CC25DAD_FC55D7BDF6BAA8A7_OFFSET UNITYSDK_OFFSET(0x636CF20)
#define A6021BFF1CC25DAD_FD619DE70EFF31EE_OFFSET UNITYSDK_OFFSET(0x636D920)
#define A6021BFF1CC25DAD_FDB30427CED596E2_OFFSET UNITYSDK_OFFSET(0x636D910)
#define A6021BFF1CC25DAD_FE922FC0052347E1_OFFSET UNITYSDK_OFFSET(0x636D690)
#define A6021BFF1CC25DAD_FF5099FFA4CB63AF_1_OFFSET UNITYSDK_OFFSET(0x636DB40)
#define A6021BFF1CC25DAD_FF5099FFA4CB63AF_2_OFFSET UNITYSDK_OFFSET(0x636F9F0)
#define A6021BFF1CC25DAD_FF5099FFA4CB63AF_OFFSET UNITYSDK_OFFSET(0x636DA00)
#define A6021BFF1CC25DAD_FFB9C66E73D29221_OFFSET UNITYSDK_OFFSET(0x63712F0)

inline static constexpr unsigned int A6021BFF1CC25DAD_TypeDefinitionIndex = 29176;

struct alignas(4) A6021BFF1CC25DAD
{
	::Google::FlatBuffers::Table B5EB7400B0C0D027; // 0x10

	::Il2CppArray<::System::Int32>* FC55D7BDF6BAA8A7()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FC55D7BDF6BAA8A7_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset F3A7C5FBFEA8F98F(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::System::Int32>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F3A7C5FBFEA8F98F_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset EE482D5F8B47BF56(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::Google::FlatBuffers::StringOffset> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::Google::FlatBuffers::StringOffset>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EE482D5F8B47BF56_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::System::Void A4FA9C118EFB1023(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A4FA9C118EFB1023_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::System::Void EACD5BC0B0209F04(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset E8E69FDE54231DB4)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EACD5BC0B0209F04_OFFSET))(FFBFD5E0390522F2, E8E69FDE54231DB4);
	}

	/*
	static ::A6021BFF1CC25DAD A6EE43DBDDFE2FC4(::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A, ::A6021BFF1CC25DAD E6305A864FEE47A4)
	{
		return ((::A6021BFF1CC25DAD(*)(::Google::FlatBuffers::IByteBuffer*, ::A6021BFF1CC25DAD))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A6EE43DBDDFE2FC4_OFFSET))(F9C734D0396EE55A, E6305A864FEE47A4);
	}
	*/

	::Google::FlatBuffers::IByteBuffer* B8504B4B25193BC4()
	{
		return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B8504B4B25193BC4_OFFSET))(this);
	}

	static ::System::Void AA39988C40766FA2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset BC5F396070B03597)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AA39988C40766FA2_OFFSET))(FFBFD5E0390522F2, BC5F396070B03597);
	}

	::System::Boolean FDB30427CED596E2()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FDB30427CED596E2_OFFSET))(this);
	}

	static ::System::Void FD619DE70EFF31EE(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset B9BAA0A872CAFF15)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FD619DE70EFF31EE_OFFSET))(FFBFD5E0390522F2, B9BAA0A872CAFF15);
	}

	static ::Google::FlatBuffers::VectorOffset FF5099FFA4CB63AF(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::System::Int32> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::System::Int32>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FF5099FFA4CB63AF_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset FF5099FFA4CB63AF_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::System::Int32>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FF5099FFA4CB63AF_1_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset B1B3BFEE32FC6BFE(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::Il2CppArray<::System::Int32>* E077FBFFC796E00A()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E077FBFFC796E00A_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset B1B3BFEE32FC6BFE_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_1_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	::System::Nullable_1<::B7838AE67C33E3BC> A66D30794BDAAC53(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Nullable_1<::B7838AE67C33E3BC>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A66D30794BDAAC53_OFFSET))(this, E529A3C82D2B0608);
	}

	static ::System::Void A72F9AA928EB5B13(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset BC5AA218E7018726)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A72F9AA928EB5B13_OFFSET))(FFBFD5E0390522F2, BC5AA218E7018726);
	}

	::System::Int32 FC082E65B2F2288F()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FC082E65B2F2288F_OFFSET))(this);
	}

	::System::String* AC0DCC9F80555A82(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AC0DCC9F80555A82_OFFSET))(this, E529A3C82D2B0608);
	}

	::System::Int32 ED83BBA2A99E92CD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_ED83BBA2A99E92CD_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset E254B083ACA3C86F(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::System::Int32>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E254B083ACA3C86F_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::String* F6352D2396BDF944(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F6352D2396BDF944_OFFSET))(this, E529A3C82D2B0608);
	}

	static ::System::Void A7FA5C823E39FF1F(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A7FA5C823E39FF1F_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::Google::FlatBuffers::VectorOffset FBF834D410290B05(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::Google::FlatBuffers::StringOffset> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::Google::FlatBuffers::StringOffset>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FBF834D410290B05_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Nullable_1<::System::ArraySegment_1<::System::Byte>> FA79B7BC652255AF()
	{
		return ((::System::Nullable_1<::System::ArraySegment_1<::System::Byte>>(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FA79B7BC652255AF_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset AF70D8211EC81DF4(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AF70D8211EC81DF4_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Nullable_1<::B7838AE67C33E3BC> E3B7F6BF4652C3D9(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Nullable_1<::B7838AE67C33E3BC>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E3B7F6BF4652C3D9_OFFSET))(this, E529A3C82D2B0608);
	}

	::System::Int32 F5EBAD7DDBFBE562()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F5EBAD7DDBFBE562_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset B9B1143507366FDB(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B9B1143507366FDB_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::System::Void B4680B55A3E9E7BD(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B4680B55A3E9E7BD_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	::System::Int32 E9E04EDA2745C9B4(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E9E04EDA2745C9B4_OFFSET))(this, E529A3C82D2B0608);
	}

	::System::Void B4942F3AC9679F15(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B4942F3AC9679F15_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
	}

	static ::System::Void B44EAAD01BFCA4C1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B44EAAD01BFCA4C1_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::Google::FlatBuffers::VectorOffset AF70D8211EC81DF4_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AF70D8211EC81DF4_1_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset FBF834D410290B05_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::StringOffset>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::StringOffset>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FBF834D410290B05_1_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Int32 A9A7F42AA34C8F81()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A9A7F42AA34C8F81_OFFSET))(this);
	}

	static ::System::Void F7143C91AFDF1221(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset F7B4C2F4FA939FEE)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F7143C91AFDF1221_OFFSET))(FFBFD5E0390522F2, F7B4C2F4FA939FEE);
	}

	static ::Google::FlatBuffers::VectorOffset A7BBE7E65C2E5647(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::StringOffset>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::StringOffset>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A7BBE7E65C2E5647_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::System::Void EEC227A821882E81(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EEC227A821882E81_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::System::Void A58DAF26139961D8()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A58DAF26139961D8_OFFSET))();
	}

	static ::Google::FlatBuffers::VectorOffset E1FB5524026FE547(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E1FB5524026FE547_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Int32 AC02B67EC1C1AD1D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AC02B67EC1C1AD1D_OFFSET))(this);
	}

	::System::Int32 F5D437E3E3135568()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F5D437E3E3135568_OFFSET))(this);
	}

	static ::System::Void A7CAC4BF61B69824(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A7CAC4BF61B69824_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::Google::FlatBuffers::VectorOffset FF5099FFA4CB63AF_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FF5099FFA4CB63AF_2_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	::System::Nullable_1<::System::ArraySegment_1<::System::Byte>> EDABF6A6EB94B318()
	{
		return ((::System::Nullable_1<::System::ArraySegment_1<::System::Byte>>(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EDABF6A6EB94B318_OFFSET))(this);
	}

	::System::Int32 EF0E3DA97CE188A6(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EF0E3DA97CE188A6_OFFSET))(this, E529A3C82D2B0608);
	}

	static ::Google::FlatBuffers::VectorOffset F5750FD1A17FEC00(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F5750FD1A17FEC00_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Boolean E5EA09F3457AC169()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E5EA09F3457AC169_OFFSET))(this);
	}

	/*
	static ::A6021BFF1CC25DAD A6EE43DBDDFE2FC4_1(::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
	{
		return ((::A6021BFF1CC25DAD(*)(::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A6EE43DBDDFE2FC4_1_OFFSET))(F9C734D0396EE55A);
	}
	*/

	static ::System::Void B68FCEC4F152BD8C(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset B751929259AAE380)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B68FCEC4F152BD8C_OFFSET))(FFBFD5E0390522F2, B751929259AAE380);
	}

	static ::Google::FlatBuffers::VectorOffset E1FB5524026FE547_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E1FB5524026FE547_1_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	static ::System::Void BF3C666C46D3DD21(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset BC82F0C8433B6CB0)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_BF3C666C46D3DD21_OFFSET))(FFBFD5E0390522F2, BC82F0C8433B6CB0);
	}

	static ::Google::FlatBuffers::VectorOffset EE482D5F8B47BF56_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::StringOffset>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::StringOffset>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EE482D5F8B47BF56_1_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset E254B083ACA3C86F_1(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E254B083ACA3C86F_1_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	static ::Google::FlatBuffers::VectorOffset FAAEB8C19BD2988B(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FAAEB8C19BD2988B_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset A300299B67C32CA2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::StringOffset>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::StringOffset>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A300299B67C32CA2_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	/*
	::A6021BFF1CC25DAD FE922FC0052347E1(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
	{
		return ((::A6021BFF1CC25DAD(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FE922FC0052347E1_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
	}
	*/

	::System::Int32 A98A5CFF2D1BD306()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A98A5CFF2D1BD306_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset E1FB5524026FE547_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E1FB5524026FE547_2_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	/*
	static ::Google::FlatBuffers::Offset_1<::A6021BFF1CC25DAD> AACCFCD8D2E9C7A9(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2)
	{
		return ((::Google::FlatBuffers::Offset_1<::A6021BFF1CC25DAD>(*)(::Google::FlatBuffers::FlatBufferBuilder*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AACCFCD8D2E9C7A9_OFFSET))(FFBFD5E0390522F2);
	}
	*/

	/*
	static ::Google::FlatBuffers::Offset_1<::A6021BFF1CC25DAD> A9A56A81924B5E9B(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Google::FlatBuffers::VectorOffset BC5AA218E7018726, ::Google::FlatBuffers::VectorOffset BC5F396070B03597, ::Google::FlatBuffers::VectorOffset E8E69FDE54231DB4, ::Google::FlatBuffers::VectorOffset B751929259AAE380, ::Google::FlatBuffers::VectorOffset B9BAA0A872CAFF15, ::Google::FlatBuffers::VectorOffset BC82F0C8433B6CB0, ::Google::FlatBuffers::VectorOffset F7B4C2F4FA939FEE)
	{
		return ((::Google::FlatBuffers::Offset_1<::A6021BFF1CC25DAD>(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset, ::Google::FlatBuffers::VectorOffset))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_A9A56A81924B5E9B_OFFSET))(FFBFD5E0390522F2, BC5AA218E7018726, BC5F396070B03597, E8E69FDE54231DB4, B751929259AAE380, B9BAA0A872CAFF15, BC82F0C8433B6CB0, F7B4C2F4FA939FEE);
	}
	*/

	static ::Google::FlatBuffers::VectorOffset B1B3BFEE32FC6BFE_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::Google::FlatBuffers::Offset_1<::B7838AE67C33E3BC>>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_B1B3BFEE32FC6BFE_2_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	::System::Int32 E769AC62F5037944()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E769AC62F5037944_OFFSET))(this);
	}

	static ::Google::FlatBuffers::VectorOffset E254B083ACA3C86F_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::ArraySegment_1<::System::Int32> AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::ArraySegment_1<::System::Int32>))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E254B083ACA3C86F_2_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::System::Void E5E60DF66A21ECAF(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::Int32 A8E34FB1EA374CDC)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_E5E60DF66A21ECAF_OFFSET))(FFBFD5E0390522F2, A8E34FB1EA374CDC);
	}

	static ::System::Void FFB9C66E73D29221(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2)
	{
		return ((::System::Void(*)(::Google::FlatBuffers::FlatBufferBuilder*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FFB9C66E73D29221_OFFSET))(FFBFD5E0390522F2);
	}

	static ::Google::FlatBuffers::VectorOffset AF70D8211EC81DF4_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AF70D8211EC81DF4_2_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	static ::Google::FlatBuffers::VectorOffset AE8F66FD84861AC5(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::Il2CppArray<::System::Int32>* AB86B43DFE29D347)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_AE8F66FD84861AC5_OFFSET))(FFBFD5E0390522F2, AB86B43DFE29D347);
	}

	static ::Google::FlatBuffers::VectorOffset FBF834D410290B05_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_FBF834D410290B05_2_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}

	::System::Nullable_1<::B7838AE67C33E3BC> F66B2A97F39394F2(::System::Int32 E529A3C82D2B0608)
	{
		return ((::System::Nullable_1<::B7838AE67C33E3BC>(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_F66B2A97F39394F2_OFFSET))(this, E529A3C82D2B0608);
	}

	static ::Google::FlatBuffers::VectorOffset EE482D5F8B47BF56_2(::Google::FlatBuffers::FlatBufferBuilder* FFBFD5E0390522F2, ::System::IntPtr BEAB07DE886E1C33, ::System::Int32 BDB93FCC0A9BE579)
	{
		return ((::Google::FlatBuffers::VectorOffset(*)(::Google::FlatBuffers::FlatBufferBuilder*, ::System::IntPtr, ::System::Int32))((::PBYTE)hIl2Cpp + A6021BFF1CC25DAD_EE482D5F8B47BF56_2_OFFSET))(FFBFD5E0390522F2, BEAB07DE886E1C33, BDB93FCC0A9BE579);
	}
};
