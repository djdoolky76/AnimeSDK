#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Mathematics/int4.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/EF92084C0683CDC0_E4F57D038A14C519.h"
#include "unitysdk/EF92084C0683CDC0_F7B53A67E5ABCD67.h"
#include "unitysdk/Unity/Mathematics/int2.h"

class EF92084C0683CDC0_A88187256BB23CB1;
class EF92084C0683CDC0_EC469810E0451DBB;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define EF92084C0683CDC0_A0073AE953E9CAC1_OFFSET UNITYSDK_OFFSET(0xA474330)
#define EF92084C0683CDC0_A117DB8C3AFA256B_OFFSET UNITYSDK_OFFSET(0xA46ED10)
#define EF92084C0683CDC0_A1493400F21A40E7_OFFSET UNITYSDK_OFFSET(0xA472910)
#define EF92084C0683CDC0_A163D14D364A2F52_OFFSET UNITYSDK_OFFSET(0xA471960)
#define EF92084C0683CDC0_A24215B2A4B1E766_OFFSET UNITYSDK_OFFSET(0xA46F090)
#define EF92084C0683CDC0_A2BD264124E823DB_OFFSET UNITYSDK_OFFSET(0xA473520)
#define EF92084C0683CDC0_A3ABC1E188D42929_OFFSET UNITYSDK_OFFSET(0xA475510)
#define EF92084C0683CDC0_A53527A8FC5E3C65_OFFSET UNITYSDK_OFFSET(0xA4757F0)
#define EF92084C0683CDC0_A63A970BF5871EB4_OFFSET UNITYSDK_OFFSET(0xA470D80)
#define EF92084C0683CDC0_A65A3858AB1200EC_OFFSET UNITYSDK_OFFSET(0xA474500)
#define EF92084C0683CDC0_A8135F7699FC2947_OFFSET UNITYSDK_OFFSET(0xA472D80)
#define EF92084C0683CDC0_AA9DD4F0AC2541EA_OFFSET UNITYSDK_OFFSET(0xA473AA0)
#define EF92084C0683CDC0_AAB63085E32D902B_OFFSET UNITYSDK_OFFSET(0xA471750)
#define EF92084C0683CDC0_AB4E6C7A5F27183C_OFFSET UNITYSDK_OFFSET(0xA46ECE0)
#define EF92084C0683CDC0_AC58BD40E69E33B5_OFFSET UNITYSDK_OFFSET(0xA475110)
#define EF92084C0683CDC0_ACAF587314D61C78_OFFSET UNITYSDK_OFFSET(0xA472070)
#define EF92084C0683CDC0_B05D2C4EFDDABDD9_OFFSET UNITYSDK_OFFSET(0xA471E90)
#define EF92084C0683CDC0_B17858A56DF37F71_OFFSET UNITYSDK_OFFSET(0xA475BB0)
#define EF92084C0683CDC0_B184A4AAA01A4ADA_OFFSET UNITYSDK_OFFSET(0xA475270)
#define EF92084C0683CDC0_B19E8F77F1876142_OFFSET UNITYSDK_OFFSET(0xA473850)
#define EF92084C0683CDC0_B57DC2326950C7CB_OFFSET UNITYSDK_OFFSET(0xA471060)
#define EF92084C0683CDC0_B8BBB06342EE3FCD_OFFSET UNITYSDK_OFFSET(0xA46FAA0)
#define EF92084C0683CDC0_BA13F20706B5D2A2_OFFSET UNITYSDK_OFFSET(0xA46F840)
#define EF92084C0683CDC0_BA42C14A67BD2743_OFFSET UNITYSDK_OFFSET(0xA471410)
#define EF92084C0683CDC0_BBAB2734D589637B_OFFSET UNITYSDK_OFFSET(0xA4744D0)
#define EF92084C0683CDC0_BDBA3286055A203C_OFFSET UNITYSDK_OFFSET(0xA472520)
#define EF92084C0683CDC0_BDC777C39F098DD7_OFFSET UNITYSDK_OFFSET(0xA475F10)
#define EF92084C0683CDC0_E239E48ECF4C5A4B_OFFSET UNITYSDK_OFFSET(0xA475430)
#define EF92084C0683CDC0_E3BE758BD52C533E_OFFSET UNITYSDK_OFFSET(0xA46EC10)
#define EF92084C0683CDC0_E43CA62D80CEC098_OFFSET UNITYSDK_OFFSET(0xA4749A0)
#define EF92084C0683CDC0_E7FAFE90918A12AA_OFFSET UNITYSDK_OFFSET(0xA471AB0)
#define EF92084C0683CDC0_E808B99EEE035284_OFFSET UNITYSDK_OFFSET(0xA4754E0)
#define EF92084C0683CDC0_E9704F0AE7A959E9_OFFSET UNITYSDK_OFFSET(0xA4703A0)
#define EF92084C0683CDC0_EBC9271B5ACCA530_OFFSET UNITYSDK_OFFSET(0xA471110)
#define EF92084C0683CDC0_ED9BC10CE637E8CB_OFFSET UNITYSDK_OFFSET(0xA46F450)
#define EF92084C0683CDC0_EDAE839341EF277E_OFFSET UNITYSDK_OFFSET(0xA472310)
#define EF92084C0683CDC0_EE0CD382DE2CC6E9_OFFSET UNITYSDK_OFFSET(0xA475F40)
#define EF92084C0683CDC0_F15633EC8ECB5E2D_OFFSET UNITYSDK_OFFSET(0xA473CA0)
#define EF92084C0683CDC0_F222508BC666A8D2_OFFSET UNITYSDK_OFFSET(0xA474400)
#define EF92084C0683CDC0_F278D2A0EDAF1984_OFFSET UNITYSDK_OFFSET(0xA475E30)
#define EF92084C0683CDC0_F2C50CDCC4F7DA5B_OFFSET UNITYSDK_OFFSET(0xA4731A0)
#define EF92084C0683CDC0_F30379BC94D7FA00_OFFSET UNITYSDK_OFFSET(0xA475640)
#define EF92084C0683CDC0_F4714B688F5EF76E_OFFSET UNITYSDK_OFFSET(0xA472AC0)
#define EF92084C0683CDC0_F5B20C1F632A89BB_OFFSET UNITYSDK_OFFSET(0xA475E60)
#define EF92084C0683CDC0_F654ECB35A9DC141_1_OFFSET UNITYSDK_OFFSET(0xA475A50)
#define EF92084C0683CDC0_F654ECB35A9DC141_OFFSET UNITYSDK_OFFSET(0xA46E9F0)
#define EF92084C0683CDC0_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xA46FC20)
#define EF92084C0683CDC0_FBAC07CB25CF8E4E_OFFSET UNITYSDK_OFFSET(0xA475F70)
#define EF92084C0683CDC0__CCTOR_OFFSET UNITYSDK_OFFSET(0xA475FA0)

inline static constexpr unsigned int EF92084C0683CDC0_TypeDefinitionIndex = 24992;

class EF92084C0683CDC0 : public ::System::Object
{
public:
	static ::UnityEngine::ComputeShader** StaticGet_FE43FBB3B1D55943()
	{
		return (::UnityEngine::ComputeShader**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9B90, 2);
	}
	static ::UnityEngine::ComputeShader** StaticGet_A2A96702C1D72026()
	{
		return (::UnityEngine::ComputeShader**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9B98, 2);
	}
	static ::EF92084C0683CDC0_EC469810E0451DBB** StaticGet_EBC387622DDA74ED()
	{
		return (::EF92084C0683CDC0_EC469810E0451DBB**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BA0, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_AC447321B9DCC6CB()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BA8, 2);
	}
	static ::UnityEngine::ComputeBuffer** StaticGet_A70817A01DA3C987()
	{
		return (::UnityEngine::ComputeBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BB0, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_ECBC56E6AB943BB0()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BB8, 2);
	}
	static ::UnityEngine::Rendering::CommandBuffer** StaticGet_E2FA6458236EAD29()
	{
		return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BC0, 2);
	}
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector2>** StaticGet_F160E24CEF713F49()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BC8, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_B1C6B1AC1F0C6B5A()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BD0, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_A8867F266065D0F6()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BD8, 2);
	}
	static ::System::Collections::Generic::Stack_1<::System::Object*>** StaticGet_A683E45EE13730CA()
	{
		return (::System::Collections::Generic::Stack_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BE0, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_B2390223FC95B323()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BE8, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_A946AADB57C4F838()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BF0, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_B06DC359385432C8()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9BF8, 2);
	}
	static ::UnityEngine::Rendering::CommandBuffer** StaticGet_E5C743B38503F94D()
	{
		return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C00, 2);
	}
	static ::UnityEngine::ComputeShader** StaticGet_AAFEAB54FC578A77()
	{
		return (::UnityEngine::ComputeShader**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C08, 2);
	}
	static ::EF92084C0683CDC0_A88187256BB23CB1** StaticGet_B8890A999D6D204A()
	{
		return (::EF92084C0683CDC0_A88187256BB23CB1**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C10, 2);
	}
	static ::UnityEngine::ComputeBuffer** StaticGet_EEB9E49C65B2778C()
	{
		return (::UnityEngine::ComputeBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C18, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_ECF7EC48E426AD54()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C20, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_B1781EE0D3390EF7()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C28, 2);
	}
	static ::UnityEngine::ComputeBuffer** StaticGet_E15923556B3E7E24()
	{
		return (::UnityEngine::ComputeBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C30, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_E8754F3B8276D76E()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C38, 2);
	}
	static ::UnityEngine::Rendering::CommandBuffer** StaticGet_E754D5E539E5E266()
	{
		return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C40, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_A398298AAA6EEC0F()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C48, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_FD93E07EA8DA35D6()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C50, 2);
	}
	static ::UnityEngine::Rendering::CommandBuffer** StaticGet_BC4924900A2A1D35()
	{
		return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C58, 2);
	}
	static ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>** StaticGet_EB66075C325B1569()
	{
		return (::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C60, 2);
	}
	static ::UnityEngine::Rendering::CommandBuffer** StaticGet_E5BB117FE7EF99B4()
	{
		return (::UnityEngine::Rendering::CommandBuffer**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C68, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_B940C9697DE3F5AC()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C70, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_FD129FCA5AA2D46F()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C78, 2);
	}
	static ::UnityEngine::RenderTexture** StaticGet_EA8F311FF85FD310()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x9C80, 2);
	}
	static ::System::Int32* StaticGet_E6B00685A5A1E496()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FD8, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_AC838F68F8AD24C9()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FDC, 1);
	}
	static ::System::Boolean* StaticGet_E3FC19968C76C4C1()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FE8, 1);
	}
	static ::System::Boolean* StaticGet_BE82757E7758CF8B()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FE9, 1);
	}
	static ::System::Boolean* StaticGet_E7EFF23B429ED148()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FEA, 1);
	}
	static ::System::Boolean* StaticGet_A855183E9A566DB4()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FEB, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_F385214E3DB6977C()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FEC, 1);
	}
	static ::System::UInt32* StaticGet_EB4999ADFBB082F1()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FF4, 1);
	}
	static ::System::Int32* StaticGet_E87C3823B40AD182()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FF8, 1);
	}
	static ::System::Int32* StaticGet_A4C14341C6AC2DDC()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x6FFC, 1);
	}
	static ::System::Int32* StaticGet_A8C1CAA4E3B34387()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7000, 1);
	}
	static ::Unity::Collections::NativeList_1<::Unity::Mathematics::int4>* StaticGet_A96FEAAB38494D82()
	{
		return (::Unity::Collections::NativeList_1<::Unity::Mathematics::int4>*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7008, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_ED5816177F98EEE0()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7010, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_BFC8538AC30336BF()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7018, 1);
	}
	static ::System::Boolean* StaticGet_AA01DB0A32F06682()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7020, 1);
	}
	static ::System::Boolean* StaticGet_F19971EAAE405131()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7021, 1);
	}
	static ::System::Boolean* StaticGet_B8D4A31B61FA7E67()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7022, 1);
	}
	static ::System::Boolean* StaticGet_BB833BB948D7C462()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7023, 1);
	}
	static ::System::Single* StaticGet_A09CE7BD57A8A0B6()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7024, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_B954724C039FFA74()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7028, 1);
	}
	static ::System::Boolean* StaticGet_F84F627E7D128EC7()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7030, 1);
	}
	static ::System::Boolean* StaticGet_F2434AAC51037F57()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7031, 1);
	}
	static ::System::Int32* StaticGet_E9613F73031A5F79()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7034, 1);
	}
	static ::System::Boolean* StaticGet_AA48C89F66F9EF1E()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7038, 1);
	}
	static ::System::Boolean* StaticGet_AD609C5C8FF4C3F6()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7039, 1);
	}
	static ::System::Boolean* StaticGet_FEA94BD3D775F0A3()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x703A, 1);
	}
	static ::System::Boolean* StaticGet_F23B70011A28C688()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x703B, 1);
	}
	static ::System::Boolean* StaticGet_F429F2204330F673()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x703C, 1);
	}
	static ::System::Boolean* StaticGet_A58960402DCAD991()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x703D, 1);
	}
	static ::System::Boolean* StaticGet_B1D3CB7A6AEF1956()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x703E, 1);
	}
	static ::miHoYo::HYG::Tile::TVector2Int* StaticGet_A4385AADFB301688()
	{
		return (::miHoYo::HYG::Tile::TVector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7040, 1);
	}
	static ::Unity::Collections::NativeList_1<::System::Object*>* StaticGet_FB62571FCB649F03()
	{
		return (::Unity::Collections::NativeList_1<::System::Object*>*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7048, 1);
	}
	static ::UnityEngine::Vector2Int* StaticGet_B0D3617B4A2BD09B()
	{
		return (::UnityEngine::Vector2Int*)Il2CppClass::FromTypeDefinitionIndex(EF92084C0683CDC0_TypeDefinitionIndex)->GetStaticField(0x7050, 1);
	}
	// static const ::System::Int32 B30726E5C8C282AB = 0x200; // 0x0
	// static const ::System::Int32 B6D67E09DC571D90 = 0x100; // 0x0
	// static const ::System::Single A0141180D8A4ACC8; // 0x0
	// static const ::System::Int32 FC892C521CD08488 = 0x4; // 0x0
	// static const ::System::Int32 F04BB65E8A15860F = 0x10; // 0x0
	// static const ::System::Int32 E2A147A0DE7A8DEC = 0x400; // 0x0
	// static const ::System::Int32 E063484E31A2BE67 = 0x80; // 0x0
	// static const ::System::Int32 A59C8B897B52F965 = 0x4; // 0x0
	// static const ::System::Int32 B2288340345CD5EF = 0x40; // 0x0
	// static const ::System::Int32 F98F4BC8F06AFEE8 = 0x2; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0__CCTOR_OFFSET))();
	}

	static ::System::Void F654ECB35A9DC141(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>* BB6A2CF0B6BD7343)
	{
		return ((::System::Void(*)(::System::Collections::Generic::HashSet_1<::miHoYo::HYG::Tile::TVector2Int>*))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F654ECB35A9DC141_OFFSET))(BB6A2CF0B6BD7343);
	}

	static ::System::Void E3BE758BD52C533E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E3BE758BD52C533E_OFFSET))();
	}

	static ::System::Int32 AB4E6C7A5F27183C()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_AB4E6C7A5F27183C_OFFSET))();
	}

	static ::System::Void A117DB8C3AFA256B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A117DB8C3AFA256B_OFFSET))();
	}

	static ::System::Void A24215B2A4B1E766()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A24215B2A4B1E766_OFFSET))();
	}

	static ::System::Void ED9BC10CE637E8CB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_ED9BC10CE637E8CB_OFFSET))();
	}

	static ::System::Void BA13F20706B5D2A2()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_BA13F20706B5D2A2_OFFSET))();
	}

	static ::System::Void F86C5D467503C278(::EF92084C0683CDC0_E4F57D038A14C519 BDB1B0C2BB1F3569)
	{
		return ((::System::Void(*)(::EF92084C0683CDC0_E4F57D038A14C519))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F86C5D467503C278_OFFSET))(BDB1B0C2BB1F3569);
	}

	static ::System::Void E7FAFE90918A12AA(::UnityEngine::RenderTexture*& AC56E011A0135032, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::Boolean BFB0E209BCC0863E, ::System::String* AC7973E950B18B7B)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*&, ::System::Int32, ::System::Int32, ::UnityEngine::RenderTextureFormat, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E7FAFE90918A12AA_OFFSET))(AC56E011A0135032, A3E33A54D93E6797, FD358CE667466C93, FE25F91B8C8E97FF, BFB0E209BCC0863E, AC7973E950B18B7B);
	}

	static ::System::Void ACAF587314D61C78()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_ACAF587314D61C78_OFFSET))();
	}

	static ::System::Void BDBA3286055A203C()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_BDBA3286055A203C_OFFSET))();
	}

	static ::System::Void A8135F7699FC2947()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A8135F7699FC2947_OFFSET))();
	}

	static ::System::Void F2C50CDCC4F7DA5B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F2C50CDCC4F7DA5B_OFFSET))();
	}

	static ::System::Void E9704F0AE7A959E9()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E9704F0AE7A959E9_OFFSET))();
	}

	static ::System::Boolean BBAB2734D589637B()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_BBAB2734D589637B_OFFSET))();
	}

	static ::System::Void EDAE839341EF277E()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_EDAE839341EF277E_OFFSET))();
	}

	static ::EF92084C0683CDC0_F7B53A67E5ABCD67 B8BBB06342EE3FCD(::Unity::Mathematics::int2 AF78CCBDE604A425)
	{
		return ((::EF92084C0683CDC0_F7B53A67E5ABCD67(*)(::Unity::Mathematics::int2))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B8BBB06342EE3FCD_OFFSET))(AF78CCBDE604A425);
	}

	static ::System::Void E43CA62D80CEC098(::UnityEngine::Rendering::AsyncGPUReadbackRequest E81EDDA2E9A67668, ::EF92084C0683CDC0_A88187256BB23CB1* A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::EF92084C0683CDC0_A88187256BB23CB1*))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E43CA62D80CEC098_OFFSET))(E81EDDA2E9A67668, A4C19CAA06F8B520);
	}

	static ::System::Void B184A4AAA01A4ADA(::UnityEngine::Rendering::AsyncGPUReadbackRequest E81EDDA2E9A67668)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B184A4AAA01A4ADA_OFFSET))(E81EDDA2E9A67668);
	}

	static ::System::Void A0073AE953E9CAC1(::UnityEngine::ComputeBuffer*& BB05D173188559F3)
	{
		return ((::System::Void(*)(::UnityEngine::ComputeBuffer*&))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A0073AE953E9CAC1_OFFSET))(BB05D173188559F3);
	}

	static ::System::Boolean A65A3858AB1200EC(::UnityEngine::Vector2Int A1602CC9D020D358, ::EF92084C0683CDC0_F7B53A67E5ABCD67& AB86B43DFE29D347)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::EF92084C0683CDC0_F7B53A67E5ABCD67&))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A65A3858AB1200EC_OFFSET))(A1602CC9D020D358, AB86B43DFE29D347);
	}

	static ::System::Void AC58BD40E69E33B5(::EF92084C0683CDC0_A88187256BB23CB1* A4C19CAA06F8B520)
	{
		return ((::System::Void(*)(::EF92084C0683CDC0_A88187256BB23CB1*))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_AC58BD40E69E33B5_OFFSET))(A4C19CAA06F8B520);
	}

	static ::System::Single E808B99EEE035284()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E808B99EEE035284_OFFSET))();
	}

	static ::System::Int32 E239E48ECF4C5A4B(::System::Byte F001312809ED3B48)
	{
		return ((::System::Int32(*)(::System::Byte))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_E239E48ECF4C5A4B_OFFSET))(F001312809ED3B48);
	}

	static ::System::Boolean EBC9271B5ACCA530()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_EBC9271B5ACCA530_OFFSET))();
	}

	static ::System::Void F15633EC8ECB5E2D()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F15633EC8ECB5E2D_OFFSET))();
	}

	static ::System::Void A2BD264124E823DB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A2BD264124E823DB_OFFSET))();
	}

	static ::System::Void AA9DD4F0AC2541EA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_AA9DD4F0AC2541EA_OFFSET))();
	}

	static ::System::Void F30379BC94D7FA00()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F30379BC94D7FA00_OFFSET))();
	}

	static ::System::Void BA42C14A67BD2743()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_BA42C14A67BD2743_OFFSET))();
	}

	static ::System::Void A3ABC1E188D42929(::UnityEngine::ComputeBuffer* BB05D173188559F3, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Int32 A3F11AF20836BE20)
	{
		return ((::System::Void(*)(::UnityEngine::ComputeBuffer*, ::UnityEngine::Rendering::CommandBuffer*, ::System::Int32))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A3ABC1E188D42929_OFFSET))(BB05D173188559F3, BA7C6ED53DB25D8F, A3F11AF20836BE20);
	}

	static ::UnityEngine::Vector2Int A1493400F21A40E7()
	{
		return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A1493400F21A40E7_OFFSET))();
	}

	static ::System::Void B05D2C4EFDDABDD9(::UnityEngine::RenderTexture*& AC56E011A0135032)
	{
		return ((::System::Void(*)(::UnityEngine::RenderTexture*&))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B05D2C4EFDDABDD9_OFFSET))(AC56E011A0135032);
	}

	static ::System::Void B57DC2326950C7CB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B57DC2326950C7CB_OFFSET))();
	}

	static ::System::Void F654ECB35A9DC141_1(::miHoYo::HYG::Tile::TVector2Int AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F654ECB35A9DC141_1_OFFSET))(AF78CCBDE604A425);
	}

	static ::System::Void A163D14D364A2F52()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A163D14D364A2F52_OFFSET))();
	}

	static ::System::Boolean B17858A56DF37F71(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*& EC83859149C4E42B)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::UnityEngine::Vector2>*&))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B17858A56DF37F71_OFFSET))(EC83859149C4E42B);
	}

	static ::System::Boolean F278D2A0EDAF1984()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F278D2A0EDAF1984_OFFSET))();
	}

	static ::System::Void B19E8F77F1876142()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_B19E8F77F1876142_OFFSET))();
	}

	static ::System::Void F222508BC666A8D2(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*&))((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F222508BC666A8D2_OFFSET))(BA7C6ED53DB25D8F);
	}

	static ::UnityEngine::Vector2Int F5B20C1F632A89BB()
	{
		return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F5B20C1F632A89BB_OFFSET))();
	}

	static ::EF92084C0683CDC0_A88187256BB23CB1* F4714B688F5EF76E()
	{
		return ((::EF92084C0683CDC0_A88187256BB23CB1*(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_F4714B688F5EF76E_OFFSET))();
	}

	static ::System::Boolean A63A970BF5871EB4()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A63A970BF5871EB4_OFFSET))();
	}

	static ::System::Boolean BDC777C39F098DD7()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_BDC777C39F098DD7_OFFSET))();
	}

	static ::System::Int32 EE0CD382DE2CC6E9()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_EE0CD382DE2CC6E9_OFFSET))();
	}

	static ::UnityEngine::Vector2Int FBAC07CB25CF8E4E()
	{
		return ((::UnityEngine::Vector2Int(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_FBAC07CB25CF8E4E_OFFSET))();
	}

	static ::System::Void A53527A8FC5E3C65()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_A53527A8FC5E3C65_OFFSET))();
	}

	static ::System::Void AAB63085E32D902B()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EF92084C0683CDC0_AAB63085E32D902B_OFFSET))();
	}
};
