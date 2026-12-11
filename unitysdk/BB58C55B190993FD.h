#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"
#include "unitysdk/UnityEngine/MaterialPropertyModificationType.h"
#include "unitysdk/UnityEngine/MaterialVariantId.h"
#include "unitysdk/B7B379C54AE64373.h"

class B33C6887A3104AA2;
class BRGArchetype;
namespace UnityEngine { class Material; }

#define BB58C55B190993FD_A1AD077DBC3BFDD3_OFFSET UNITYSDK_OFFSET(0x859E8B0)
#define BB58C55B190993FD_A63EBBE2AF894E37_OFFSET UNITYSDK_OFFSET(0x859E6B0)
#define BB58C55B190993FD_AC8F5B229D7D44B6_OFFSET UNITYSDK_OFFSET(0x859DC80)
#define BB58C55B190993FD_AEFBE0F7804AB108_OFFSET UNITYSDK_OFFSET(0x859E1E0)
#define BB58C55B190993FD_B1CD47AD239733AD_OFFSET UNITYSDK_OFFSET(0x859DF40)
#define BB58C55B190993FD_B2D36E522FA2CE6C_OFFSET UNITYSDK_OFFSET(0x859EF60)
#define BB58C55B190993FD_B5DD76581A6FC103_OFFSET UNITYSDK_OFFSET(0x859F270)
#define BB58C55B190993FD_B6517928F5AB11D7_OFFSET UNITYSDK_OFFSET(0x859FD50)
#define BB58C55B190993FD_B699414F3BF18A21_OFFSET UNITYSDK_OFFSET(0x859DD20)
#define BB58C55B190993FD_B8BEAA78C46AA69E_OFFSET UNITYSDK_OFFSET(0x859DAD0)
#define BB58C55B190993FD_B93D14634526C18D_OFFSET UNITYSDK_OFFSET(0x85A0E20)
#define BB58C55B190993FD_B97B65E05B97D679_OFFSET UNITYSDK_OFFSET(0x859EBB0)
#define BB58C55B190993FD_BAC26F5BC86DF950_OFFSET UNITYSDK_OFFSET(0x85A0BC0)
#define BB58C55B190993FD_BB11B6C4CF7B3701_OFFSET UNITYSDK_OFFSET(0x859E130)
#define BB58C55B190993FD_E22E110FE4D1B640_OFFSET UNITYSDK_OFFSET(0x859DD30)
#define BB58C55B190993FD_E71CACFD831BA25F_OFFSET UNITYSDK_OFFSET(0x85A0BD0)
#define BB58C55B190993FD_EAAFC6B0BC598102_OFFSET UNITYSDK_OFFSET(0x859FAC0)
#define BB58C55B190993FD_F067D8639FDE529B_OFFSET UNITYSDK_OFFSET(0x859EE30)
#define BB58C55B190993FD_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0x85A0470)
#define BB58C55B190993FD_F473306C15AF118F_OFFSET UNITYSDK_OFFSET(0x859E0D0)
#define BB58C55B190993FD_F85AB86B2A9A6DA4_OFFSET UNITYSDK_OFFSET(0x859E800)
#define BB58C55B190993FD_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0x859DD40)
#define BB58C55B190993FD_FB49E0FB0381004C_OFFSET UNITYSDK_OFFSET(0x859FC70)
#define BB58C55B190993FD_FB6D439141BF7571_OFFSET UNITYSDK_OFFSET(0x859EB00)
#define BB58C55B190993FD_FFE19EA7F06FDCAC_OFFSET UNITYSDK_OFFSET(0x85A0380)
#define BB58C55B190993FD__CTOR_OFFSET UNITYSDK_OFFSET(0x859EF50)

inline static constexpr unsigned int BB58C55B190993FD_TypeDefinitionIndex = 76;

class BB58C55B190993FD : public ::System::Object
{
public:
	// static const ::System::Byte E96076E73C2B834F = 0x1; // 0x0
	// static const ::System::UInt64 B5BF59A13F6BD535 = 0xFFFFFFFFFFFFFFFF; // 0x0
	// static const ::System::Int32 E8D155C2D96DF49D = 0x8; // 0x0
	// static const ::System::Int32 F9D72F1505FA89CB = -0x1; // 0x0
	::UnityEngine::Material* E906BE78DF32BC38; // 0x10
	::UnityEngine::Material* F278AF7EC0337F04; // 0x18
	::UnityEngine::Material* A49658B7966DC07B; // 0x20
	::Unity::Collections::NativeList_1<::System::Byte> A4280C8C9A1AA757; // 0x28
	::Unity::Collections::NativeList_1<::System::Byte> F4616886E9744232; // 0x30
	::System::Int32 E14648647FBB272D; // 0x38
	::UnityEngine::MaterialVariantId FFCC207585EE0688; // 0x3C
	::Unity::Collections::NativeHashMap_2<::System::UInt64, ::System::Int32> AC1817765DC7F1E2; // 0x40
	::Unity::Collections::NativeList_1<::System::Int32> ACC8B46EDFE7DE17; // 0x48
	::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> BD6C405F496196E1; // 0x50
	::Unity::Collections::NativeList_1<::System::UInt64> B1E88CBA7A8ED4D4; // 0x58
	::System::Boolean B0D95B14B0A3C3B0; // 0x60
	::System::Byte _padding0[0x3];
	::System::Int32 F2E6A637179C39FC; // 0x64
	::Unity::Collections::NativeList_1<::System::Byte> E2A371423A7971A0; // 0x68
	::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> BA02DD6DA15EA05A; // 0x70
	::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> E97ADE0D88A95555; // 0x78

	::System::Void _ctor(::UnityEngine::Material* FB59E7FD1E742222, ::System::Boolean F0CD6391F56BC7F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD__CTOR_OFFSET))(this, FB59E7FD1E742222, F0CD6391F56BC7F7);
	}

	::UnityEngine::MaterialPropertyModification B8BEAA78C46AA69E(::UnityEngine::MaterialPropertyModification AF6C613368DD3B15)
	{
		return ((::UnityEngine::MaterialPropertyModification(*)(::PVOID, ::UnityEngine::MaterialPropertyModification))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B8BEAA78C46AA69E_OFFSET))(this, AF6C613368DD3B15);
	}

	::UnityEngine::Material* B699414F3BF18A21()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B699414F3BF18A21_OFFSET))(this);
	}

	static ::System::Boolean AC8F5B229D7D44B6(::UnityEngine::MaterialPropertyModificationType E3528DD04464D710)
	{
		return ((::System::Boolean(*)(::UnityEngine::MaterialPropertyModificationType))((::PBYTE)hIl2Cpp + BB58C55B190993FD_AC8F5B229D7D44B6_OFFSET))(E3528DD04464D710);
	}

	::UnityEngine::MaterialVariantId E22E110FE4D1B640()
	{
		return ((::UnityEngine::MaterialVariantId(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_E22E110FE4D1B640_OFFSET))(this);
	}

	::System::Void F86C5D467503C278(::UnityEngine::Material* FB59E7FD1E742222, ::System::Boolean F0CD6391F56BC7F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD_F86C5D467503C278_OFFSET))(this, FB59E7FD1E742222, F0CD6391F56BC7F7);
	}

	::System::Boolean F473306C15AF118F()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_F473306C15AF118F_OFFSET))(this);
	}

	::System::Void BB11B6C4CF7B3701()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_BB11B6C4CF7B3701_OFFSET))(this);
	}

	::System::Void A63EBBE2AF894E37(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BB58C55B190993FD_A63EBBE2AF894E37_OFFSET))(this, FACD45542242DFC4);
	}

	::UnityEngine::Material* F85AB86B2A9A6DA4()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_F85AB86B2A9A6DA4_OFFSET))(this);
	}

	::System::Void A1AD077DBC3BFDD3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_A1AD077DBC3BFDD3_OFFSET))(this);
	}

	::System::Void B1CD47AD239733AD(::UnityEngine::Material* E361C7E20F3107B2, ::System::Boolean F0CD6391F56BC7F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B1CD47AD239733AD_OFFSET))(this, E361C7E20F3107B2, F0CD6391F56BC7F7);
	}

	::System::Void AEFBE0F7804AB108()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_AEFBE0F7804AB108_OFFSET))(this);
	}

	::System::Void B97B65E05B97D679(::UnityEngine::Material* B52F6927D8468158, ::System::Boolean F0CD6391F56BC7F7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B97B65E05B97D679_OFFSET))(this, B52F6927D8468158, F0CD6391F56BC7F7);
	}

	::System::Void F067D8639FDE529B(::System::Boolean F0CD6391F56BC7F7)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD_F067D8639FDE529B_OFFSET))(this, F0CD6391F56BC7F7);
	}

	::System::Void B2D36E522FA2CE6C(::BRGArchetype* EC065631931078EE, ::B33C6887A3104AA2* BAF36548B016C114, ::B7B379C54AE64373& EE32B1CCBFAD5A5B, ::UnityEngine::MaterialPropertyModification& AA9A376435D39C8A)
	{
		return ((::System::Void(*)(::PVOID, ::BRGArchetype*, ::B33C6887A3104AA2*, ::B7B379C54AE64373&, ::UnityEngine::MaterialPropertyModification&))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B2D36E522FA2CE6C_OFFSET))(this, EC065631931078EE, BAF36548B016C114, EE32B1CCBFAD5A5B, AA9A376435D39C8A);
	}

	static ::System::Int32 FB6D439141BF7571(::UnityEngine::MaterialPropertyModificationType E3528DD04464D710)
	{
		return ((::System::Int32(*)(::UnityEngine::MaterialPropertyModificationType))((::PBYTE)hIl2Cpp + BB58C55B190993FD_FB6D439141BF7571_OFFSET))(E3528DD04464D710);
	}

	::System::Void B5DD76581A6FC103(::System::UInt64 FACD45542242DFC4, ::UnityEngine::MaterialPropertyModification& AA9A376435D39C8A)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::UnityEngine::MaterialPropertyModification&))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B5DD76581A6FC103_OFFSET))(this, FACD45542242DFC4, AA9A376435D39C8A);
	}

	::System::Boolean B6517928F5AB11D7(::BRGArchetype* EC065631931078EE, ::B33C6887A3104AA2* E9905B301C501290, ::B7B379C54AE64373& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetype*, ::B33C6887A3104AA2*, ::B7B379C54AE64373&))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B6517928F5AB11D7_OFFSET))(this, EC065631931078EE, E9905B301C501290, EE32B1CCBFAD5A5B);
	}

	::System::Void FB49E0FB0381004C(::UnityEngine::MaterialPropertyModification& F49BF2385245BF1F, ::UnityEngine::MaterialPropertyModification& AF6C613368DD3B15, ::System::Boolean EE3C7519522B85D6)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyModification&, ::UnityEngine::MaterialPropertyModification&, ::System::Boolean))((::PBYTE)hIl2Cpp + BB58C55B190993FD_FB49E0FB0381004C_OFFSET))(this, F49BF2385245BF1F, AF6C613368DD3B15, EE3C7519522B85D6);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_F1B304E66804104C_OFFSET))(this);
	}

	static ::System::UInt64 BAC26F5BC86DF950(::System::Int32 A85A3C8A4A26A0D5, ::System::Int32 F001312809ED3B48)
	{
		return ((::System::UInt64(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + BB58C55B190993FD_BAC26F5BC86DF950_OFFSET))(A85A3C8A4A26A0D5, F001312809ED3B48);
	}

	static ::System::Boolean EAAFC6B0BC598102(::UnityEngine::MaterialPropertyModification& BF834F5665C88EA2, ::UnityEngine::MaterialPropertyModification& E127E220E7FA5ED0)
	{
		return ((::System::Boolean(*)(::UnityEngine::MaterialPropertyModification&, ::UnityEngine::MaterialPropertyModification&))((::PBYTE)hIl2Cpp + BB58C55B190993FD_EAAFC6B0BC598102_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
	}

	::System::Boolean E71CACFD831BA25F(::BRGArchetype* EC065631931078EE, ::B33C6887A3104AA2* E9905B301C501290, ::B7B379C54AE64373& EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::BRGArchetype*, ::B33C6887A3104AA2*, ::B7B379C54AE64373&))((::PBYTE)hIl2Cpp + BB58C55B190993FD_E71CACFD831BA25F_OFFSET))(this, EC065631931078EE, E9905B301C501290, EE32B1CCBFAD5A5B);
	}

	::System::Void FFE19EA7F06FDCAC(::UnityEngine::MaterialPropertyModification AA9A376435D39C8A)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MaterialPropertyModification))((::PBYTE)hIl2Cpp + BB58C55B190993FD_FFE19EA7F06FDCAC_OFFSET))(this, AA9A376435D39C8A);
	}

	::System::Boolean B93D14634526C18D()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BB58C55B190993FD_B93D14634526C18D_OFFSET))(this);
	}
};
