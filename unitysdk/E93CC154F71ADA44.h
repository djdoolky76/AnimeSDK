#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E16C3EEC48D96490.h"
#include "unitysdk/System/Linq/Expressions/Interpreter/LabelScopeKind.h"
#include "unitysdk/System/Linq/Expressions/ExpressionType.h"
#include "unitysdk/System/Object.h"

class A0598345991BE617;
class A41E02538FDB1F6A;
class AADBF49748534C02;
class E18F2732A5E1E8DF;
class E97BE790E51C10CC;
class F0C8BF79E83793D8;
class F15A3DCE29217296;
class F1A525B00A6085C5;
class F2387A7C05ECFD5B;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Collections::ObjectModel { template <typename T> class ReadOnlyCollection_1; }
namespace System::Linq::Expressions { class BinaryExpression; }
namespace System::Linq::Expressions { class BlockExpression; }
namespace System::Linq::Expressions { class ElementInit; }
namespace System::Linq::Expressions { class Expression; }
namespace System::Linq::Expressions { class IArgumentProvider; }
namespace System::Linq::Expressions { class IndexExpression; }
namespace System::Linq::Expressions { class LabelTarget; }
namespace System::Linq::Expressions { class LambdaExpression; }
namespace System::Linq::Expressions { class MemberBinding; }
namespace System::Linq::Expressions { class ParameterExpression; }
namespace System::Linq::Expressions { class StackGuard; }
namespace System::Linq::Expressions { class SwitchExpression; }
namespace System::Linq::Expressions { class TryExpression; }
namespace System::Linq::Expressions { class UnaryExpression; }
namespace System::Reflection { class MemberInfo; }
namespace System::Reflection { class MethodInfo; }
template <typename T1, typename T2> class F4A1D8A4C1F61FB1;

#define E93CC154F71ADA44_A0B7B6BEFD400066_OFFSET UNITYSDK_OFFSET(0x145F12E0)
#define E93CC154F71ADA44_A1609A7170AA7CA1_OFFSET UNITYSDK_OFFSET(0x145F3410)
#define E93CC154F71ADA44_A2485F18FF260CF8_OFFSET UNITYSDK_OFFSET(0x145F1470)
#define E93CC154F71ADA44_A28891EEA3B82A96_OFFSET UNITYSDK_OFFSET(0x145EE0D0)
#define E93CC154F71ADA44_A2C27476E8CD9ED9_OFFSET UNITYSDK_OFFSET(0x145F0530)
#define E93CC154F71ADA44_A2FB90E9A98723E1_OFFSET UNITYSDK_OFFSET(0x145E9490)
#define E93CC154F71ADA44_A32BAB3A66AA7E68_OFFSET UNITYSDK_OFFSET(0x145F1D30)
#define E93CC154F71ADA44_A3EF1C08475934E8_OFFSET UNITYSDK_OFFSET(0x145E7A00)
#define E93CC154F71ADA44_A41991E23FF263AB_OFFSET UNITYSDK_OFFSET(0x145E24A0)
#define E93CC154F71ADA44_A4C44824D8561A45_OFFSET UNITYSDK_OFFSET(0x145F3FB0)
#define E93CC154F71ADA44_A500CBE391D32C09_OFFSET UNITYSDK_OFFSET(0x145E54A0)
#define E93CC154F71ADA44_A55777C0B3E7EBE8_OFFSET UNITYSDK_OFFSET(0x145E7B60)
#define E93CC154F71ADA44_A5836ABA3A74B86F_OFFSET UNITYSDK_OFFSET(0x145F1C70)
#define E93CC154F71ADA44_A81DB14B2A8B653E_OFFSET UNITYSDK_OFFSET(0x145E9450)
#define E93CC154F71ADA44_A89BD2EA37840FA5_OFFSET UNITYSDK_OFFSET(0x145E7F60)
#define E93CC154F71ADA44_A931C49A58572CE0_OFFSET UNITYSDK_OFFSET(0x145F0FA0)
#define E93CC154F71ADA44_A99F51AD3CDF6EE7_OFFSET UNITYSDK_OFFSET(0x145F1350)
#define E93CC154F71ADA44_AA982095CA0C6C36_OFFSET UNITYSDK_OFFSET(0x145E4660)
#define E93CC154F71ADA44_AAB9CDA4947BFBC5_OFFSET UNITYSDK_OFFSET(0x145F05A0)
#define E93CC154F71ADA44_AB71732973BBA9B0_OFFSET UNITYSDK_OFFSET(0x145F39D0)
#define E93CC154F71ADA44_AC09183D52A5142D_OFFSET UNITYSDK_OFFSET(0x145EFA90)
#define E93CC154F71ADA44_AC18B7CE727C5481_OFFSET UNITYSDK_OFFSET(0x145E4090)
#define E93CC154F71ADA44_AD09BEA315FA3CEA_OFFSET UNITYSDK_OFFSET(0x145ED850)
#define E93CC154F71ADA44_AEACE931006AFA23_OFFSET UNITYSDK_OFFSET(0x145F0D50)
#define E93CC154F71ADA44_AEE454705963ACB1_OFFSET UNITYSDK_OFFSET(0x145E2600)
#define E93CC154F71ADA44_AFE1901554A11266_OFFSET UNITYSDK_OFFSET(0x145EEB20)
#define E93CC154F71ADA44_B1CFF90213A3D949_1_OFFSET UNITYSDK_OFFSET(0x145F3D50)
#define E93CC154F71ADA44_B1CFF90213A3D949_OFFSET UNITYSDK_OFFSET(0x145E75B0)
#define E93CC154F71ADA44_B1FF6920C89792A9_OFFSET UNITYSDK_OFFSET(0x145EAE20)
#define E93CC154F71ADA44_B26DAFD472BD52E4_OFFSET UNITYSDK_OFFSET(0x145F2E00)
#define E93CC154F71ADA44_B2F0C5EFB178A136_OFFSET UNITYSDK_OFFSET(0x145E4CE0)
#define E93CC154F71ADA44_B3A683B1ACCD265D_OFFSET UNITYSDK_OFFSET(0x145F30F0)
#define E93CC154F71ADA44_B8F7576391571BF0_OFFSET UNITYSDK_OFFSET(0x145E7AD0)
#define E93CC154F71ADA44_B97A2CEBCB48450B_OFFSET UNITYSDK_OFFSET(0x145E93B0)
#define E93CC154F71ADA44_B9C7D3E4A67107B6_1_OFFSET UNITYSDK_OFFSET(0x145E4040)
#define E93CC154F71ADA44_B9C7D3E4A67107B6_OFFSET UNITYSDK_OFFSET(0x145E7F00)
#define E93CC154F71ADA44_B9EC013C47B1ADA1_1_OFFSET UNITYSDK_OFFSET(0x145F04A0)
#define E93CC154F71ADA44_B9EC013C47B1ADA1_OFFSET UNITYSDK_OFFSET(0x145ECDD0)
#define E93CC154F71ADA44_BA29AF4725FB8B63_OFFSET UNITYSDK_OFFSET(0x145F0C50)
#define E93CC154F71ADA44_BA95367E05849333_OFFSET UNITYSDK_OFFSET(0x145F22F0)
#define E93CC154F71ADA44_BBB8AEC23311FDC0_OFFSET UNITYSDK_OFFSET(0x145ED550)
#define E93CC154F71ADA44_BC94A2C7872F7CF5_OFFSET UNITYSDK_OFFSET(0x145EE3E0)
#define E93CC154F71ADA44_BD3C21AEFEA11B64_OFFSET UNITYSDK_OFFSET(0x145E3930)
#define E93CC154F71ADA44_BFBD1F7D704E39CF_OFFSET UNITYSDK_OFFSET(0x145F3D90)
#define E93CC154F71ADA44_BFF9E8A6D272BA3C_OFFSET UNITYSDK_OFFSET(0x145E7A50)
#define E93CC154F71ADA44_E0C903D1BBCA3625_OFFSET UNITYSDK_OFFSET(0x145EF550)
#define E93CC154F71ADA44_E10EED9DD68DCCC9_OFFSET UNITYSDK_OFFSET(0x145E84A0)
#define E93CC154F71ADA44_E1911E3998FA0184_OFFSET UNITYSDK_OFFSET(0x145F1210)
#define E93CC154F71ADA44_E1E091E11F3E6E9A_OFFSET UNITYSDK_OFFSET(0x145E4CD0)
#define E93CC154F71ADA44_E3E7A0F523A9B23D_OFFSET UNITYSDK_OFFSET(0x145F3BB0)
#define E93CC154F71ADA44_E4019F2C52C54C0F_OFFSET UNITYSDK_OFFSET(0x145E76B0)
#define E93CC154F71ADA44_E41E7C78BCBF56CA_OFFSET UNITYSDK_OFFSET(0x145ECBC0)
#define E93CC154F71ADA44_E7580DF6106C981D_OFFSET UNITYSDK_OFFSET(0x145F43D0)
#define E93CC154F71ADA44_E7A4C62A5EAF7B11_OFFSET UNITYSDK_OFFSET(0x145EAB30)
#define E93CC154F71ADA44_E816123631D858D0_OFFSET UNITYSDK_OFFSET(0x145EB1D0)
#define E93CC154F71ADA44_E9164B638E8D4459_OFFSET UNITYSDK_OFFSET(0x145E3000)
#define E93CC154F71ADA44_E9AF3A2B736B6B91_OFFSET UNITYSDK_OFFSET(0x145EAFC0)
#define E93CC154F71ADA44_E9DD7F34D1BC3D33_OFFSET UNITYSDK_OFFSET(0x145E2D80)
#define E93CC154F71ADA44_EA348FB5F09E9FCC_OFFSET UNITYSDK_OFFSET(0x145F3480)
#define E93CC154F71ADA44_EAD31B6699EBD37A_OFFSET UNITYSDK_OFFSET(0x145EE090)
#define E93CC154F71ADA44_EB475AE9569E39C3_OFFSET UNITYSDK_OFFSET(0x145E71E0)
#define E93CC154F71ADA44_ED00EF6064C2A339_OFFSET UNITYSDK_OFFSET(0x145F2280)
#define E93CC154F71ADA44_ED5515CB345B68D1_OFFSET UNITYSDK_OFFSET(0x145F5440)
#define E93CC154F71ADA44_EE3C89824BF86169_OFFSET UNITYSDK_OFFSET(0x145E5550)
#define E93CC154F71ADA44_EEF8F33A8855EAD1_OFFSET UNITYSDK_OFFSET(0x145E7410)
#define E93CC154F71ADA44_EF015416E23BD51E_OFFSET UNITYSDK_OFFSET(0x145EB430)
#define E93CC154F71ADA44_EF28861783BAB7CA_OFFSET UNITYSDK_OFFSET(0x145E3950)
#define E93CC154F71ADA44_EF467A935562E32A_OFFSET UNITYSDK_OFFSET(0x145F0DA0)
#define E93CC154F71ADA44_EFA22967E3A487AB_OFFSET UNITYSDK_OFFSET(0x145F5AF0)
#define E93CC154F71ADA44_F0C984585C7CED40_OFFSET UNITYSDK_OFFSET(0x145F45B0)
#define E93CC154F71ADA44_F2D914669CB77635_OFFSET UNITYSDK_OFFSET(0x145F4640)
#define E93CC154F71ADA44_F3B97AA5BD5B2E4B_OFFSET UNITYSDK_OFFSET(0x145F4530)
#define E93CC154F71ADA44_F5D58414B0DED099_OFFSET UNITYSDK_OFFSET(0x145EE4B0)
#define E93CC154F71ADA44_F690078E94B6CEB5_OFFSET UNITYSDK_OFFSET(0x145F4710)
#define E93CC154F71ADA44_F7DCFA5765574610_OFFSET UNITYSDK_OFFSET(0x145EC740)
#define E93CC154F71ADA44_F8AB67E753B26181_OFFSET UNITYSDK_OFFSET(0x145F19A0)
#define E93CC154F71ADA44_FA2B5DB77F2963A2_OFFSET UNITYSDK_OFFSET(0x145F55C0)
#define E93CC154F71ADA44_FA4778BF426134B4_OFFSET UNITYSDK_OFFSET(0x145F2090)
#define E93CC154F71ADA44_FCB9F60B0F8E612B_OFFSET UNITYSDK_OFFSET(0x145E6310)
#define E93CC154F71ADA44_FD4D8446914B50A3_OFFSET UNITYSDK_OFFSET(0x145E9310)
#define E93CC154F71ADA44_FD9337C32C217F0A_OFFSET UNITYSDK_OFFSET(0x145EAEF0)
#define E93CC154F71ADA44_FD9EC98B536334B4_OFFSET UNITYSDK_OFFSET(0x145E6D60)
#define E93CC154F71ADA44_FDA34431AB86D1AF_OFFSET UNITYSDK_OFFSET(0x145E2BB0)
#define E93CC154F71ADA44_FDD0E0D767D1DF5B_OFFSET UNITYSDK_OFFSET(0x145E3260)
#define E93CC154F71ADA44_FEC388837277FFA7_OFFSET UNITYSDK_OFFSET(0x145EF2E0)
#define E93CC154F71ADA44_FF6AD6D98C789DB9_1_OFFSET UNITYSDK_OFFSET(0x145EDA40)
#define E93CC154F71ADA44_FF6AD6D98C789DB9_OFFSET UNITYSDK_OFFSET(0x145ED970)
#define E93CC154F71ADA44_FF9E465E110BFB1F_OFFSET UNITYSDK_OFFSET(0x145F31A0)
#define E93CC154F71ADA44_FFE070BB09738BF7_OFFSET UNITYSDK_OFFSET(0x145F4400)
#define E93CC154F71ADA44__CCTOR_OFFSET UNITYSDK_OFFSET(0x145F5A00)
#define E93CC154F71ADA44__CTOR_1_OFFSET UNITYSDK_OFFSET(0x145F4590)
#define E93CC154F71ADA44__CTOR_OFFSET UNITYSDK_OFFSET(0x145F5870)

inline static constexpr unsigned int E93CC154F71ADA44_TypeDefinitionIndex = 55275;

class E93CC154F71ADA44 : public ::System::Object
{
public:
	static ::Il2CppArray<::E16C3EEC48D96490>** StaticGet_BB9F5C8C4C4A097A()
	{
		return (::Il2CppArray<::E16C3EEC48D96490>**)Il2CppClass::FromTypeDefinitionIndex(E93CC154F71ADA44_TypeDefinitionIndex)->GetStaticField(0x25B60, 2);
	}
	::System::Collections::Generic::List_1<::F1A525B00A6085C5*>* B0B9ED4ED760DE8D; // 0x10
	::E93CC154F71ADA44* BAECD6DCEAE8C341; // 0x18
	::System::Collections::Generic::Stack_1<::System::Linq::Expressions::ParameterExpression*>* ACA1FB39562D9B29; // 0x20
	::E97BE790E51C10CC* AC16220778D07200; // 0x28
	::F2387A7C05ECFD5B* AA0A429FDF44DBFA; // 0x30
	::System::Linq::Expressions::StackGuard* A40642C17706342C; // 0x38
	::F4A1D8A4C1F61FB1<::System::Linq::Expressions::LabelTarget*, ::F15A3DCE29217296*>* AC8C160F1C76E38F; // 0x40
	::A0598345991BE617* E4FDFD882CA04DEA; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E93CC154F71ADA44__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E93CC154F71ADA44__CCTOR_OFFSET))();
	}

	::System::Void _ctor_1(::E93CC154F71ADA44* EF161BAA3C9EB0E2)
	{
		return ((::System::Void(*)(::PVOID, ::E93CC154F71ADA44*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44__CTOR_1_OFFSET))(this, EF161BAA3C9EB0E2);
	}

	::System::Void A41991E23FF263AB(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A41991E23FF263AB_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::AADBF49748534C02* EF28861783BAB7CA(::System::Linq::Expressions::Expression* E59ACB20668AB767, ::System::Linq::Expressions::IArgumentProvider* A92383392FF55B2F, ::System::Int32 A49D34EC4D431153)
	{
		return ((::AADBF49748534C02*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::IArgumentProvider*, ::System::Int32))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EF28861783BAB7CA_OFFSET))(this, E59ACB20668AB767, A92383392FF55B2F, A49D34EC4D431153);
	}

	::System::Void AC18B7CE727C5481(::System::Linq::Expressions::UnaryExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::UnaryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AC18B7CE727C5481_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void AA982095CA0C6C36(::System::Linq::Expressions::BinaryExpression* B689296A1EA608B3, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AA982095CA0C6C36_OFFSET))(this, B689296A1EA608B3, A5DADF6299B4DC7C);
	}

	::System::Void B2F0C5EFB178A136(::System::Type* FDBABEB96CA0457A, ::System::Type* AEF245E5A80EB0C2, ::System::Boolean B6B268CA2873EB01, ::System::Boolean E1321947B01F8FE5)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Type*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B2F0C5EFB178A136_OFFSET))(this, FDBABEB96CA0457A, AEF245E5A80EB0C2, B6B268CA2873EB01, E1321947B01F8FE5);
	}

	::System::Void A500CBE391D32C09(::Il2CppArray<::E16C3EEC48D96490>* FF2446B9F90175B2)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::E16C3EEC48D96490>*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A500CBE391D32C09_OFFSET))(this, FF2446B9F90175B2);
	}

	::System::Void EE3C89824BF86169(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EE3C89824BF86169_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void EEF8F33A8855EAD1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EEF8F33A8855EAD1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void B1CFF90213A3D949(::System::Type* F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B1CFF90213A3D949_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void E4019F2C52C54C0F(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E4019F2C52C54C0F_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void B8F7576391571BF0(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B8F7576391571BF0_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void FD9EC98B536334B4(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FD9EC98B536334B4_OFFSET))(this, FCC90DA54CC7EB28, A5DADF6299B4DC7C);
	}

	::System::Void A89BD2EA37840FA5(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A89BD2EA37840FA5_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void FD4D8446914B50A3(::System::Linq::Expressions::UnaryExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::UnaryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FD4D8446914B50A3_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void B97A2CEBCB48450B(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B97A2CEBCB48450B_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A2FB90E9A98723E1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A2FB90E9A98723E1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void E816123631D858D0(::System::Linq::Expressions::Expression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E816123631D858D0_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void EF015416E23BD51E(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EF015416E23BD51E_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void F7DCFA5765574610(::System::Linq::Expressions::TryExpression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::TryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F7DCFA5765574610_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void B9EC013C47B1ADA1(::System::Linq::Expressions::Expression* A3EF192D4A4811CA, ::System::Reflection::MethodInfo* E9D95F37F8454EEA, ::System::Linq::Expressions::IArgumentProvider* A92383392FF55B2F)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Reflection::MethodInfo*, ::System::Linq::Expressions::IArgumentProvider*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B9EC013C47B1ADA1_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA, A92383392FF55B2F);
	}

	::System::Void BBB8AEC23311FDC0(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BBB8AEC23311FDC0_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::F0C8BF79E83793D8* AD09BEA315FA3CEA(::System::Linq::Expressions::ParameterExpression* FCC90DA54CC7EB28)
	{
		return ((::F0C8BF79E83793D8*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AD09BEA315FA3CEA_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void FF6AD6D98C789DB9(::System::Linq::Expressions::BinaryExpression* B689296A1EA608B3, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FF6AD6D98C789DB9_OFFSET))(this, B689296A1EA608B3, A5DADF6299B4DC7C);
	}

	::System::Void E9164B638E8D4459(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E9164B638E8D4459_OFFSET))(this, FCC90DA54CC7EB28, A5DADF6299B4DC7C);
	}

	::AADBF49748534C02* A28891EEA3B82A96(::System::Linq::Expressions::Expression* E59ACB20668AB767, ::System::Linq::Expressions::Expression* A49D34EC4D431153, ::System::Int32 F9014FDA56366183)
	{
		return ((::AADBF49748534C02*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Int32))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A28891EEA3B82A96_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153, F9014FDA56366183);
	}

	::System::Void FDA34431AB86D1AF(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FDA34431AB86D1AF_OFFSET))(this, FCC90DA54CC7EB28, A5DADF6299B4DC7C);
	}

	::System::Void F5D58414B0DED099(::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ElementInit*>* E452A9011DF1ADBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::ElementInit*>*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F5D58414B0DED099_OFFSET))(this, E452A9011DF1ADBC);
	}

	::Il2CppArray<::E16C3EEC48D96490>* AFE1901554A11266(::System::Linq::Expressions::BlockExpression* B689296A1EA608B3)
	{
		return ((::Il2CppArray<::E16C3EEC48D96490>*(*)(::PVOID, ::System::Linq::Expressions::BlockExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AFE1901554A11266_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void B9C7D3E4A67107B6(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B9C7D3E4A67107B6_OFFSET))(this, FCC90DA54CC7EB28, A5DADF6299B4DC7C);
	}

	::E18F2732A5E1E8DF* FEC388837277FFA7(::System::Linq::Expressions::LambdaExpression* B689296A1EA608B3)
	{
		return ((::E18F2732A5E1E8DF*(*)(::PVOID, ::System::Linq::Expressions::LambdaExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FEC388837277FFA7_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void B1FF6920C89792A9(::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083, ::System::Boolean B28BF1298D0F4342)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B1FF6920C89792A9_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083, B28BF1298D0F4342);
	}

	::System::Void FF6AD6D98C789DB9_1(::System::Boolean A5DADF6299B4DC7C, ::System::Reflection::MemberInfo* B8F0D0B5DFF35F3B, ::System::Linq::Expressions::Expression* E195662459BB85EA, ::System::Boolean AA44662207B1C58B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Reflection::MemberInfo*, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FF6AD6D98C789DB9_1_OFFSET))(this, A5DADF6299B4DC7C, B8F0D0B5DFF35F3B, E195662459BB85EA, AA44662207B1C58B);
	}

	::System::Void AC09183D52A5142D(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AC09183D52A5142D_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A2C27476E8CD9ED9(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A2C27476E8CD9ED9_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void BA29AF4725FB8B63(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BA29AF4725FB8B63_OFFSET))(this, E9F4670E528A9D98);
	}

	::System::Void EF467A935562E32A(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EF467A935562E32A_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A931C49A58572CE0(::System::Linq::Expressions::IndexExpression* A49D34EC4D431153)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::IndexExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A931C49A58572CE0_OFFSET))(this, A49D34EC4D431153);
	}

	::System::Void A81DB14B2A8B653E(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A81DB14B2A8B653E_OFFSET))(this, E9F4670E528A9D98);
	}

	::System::Void E9AF3A2B736B6B91(::System::Linq::Expressions::BinaryExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E9AF3A2B736B6B91_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void A0B7B6BEFD400066(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A0B7B6BEFD400066_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void EAD31B6699EBD37A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EAD31B6699EBD37A_OFFSET))(this);
	}

	::System::Void A2485F18FF260CF8(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A2485F18FF260CF8_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Boolean AEE454705963ACB1(::System::Linq::Expressions::Expression* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AEE454705963ACB1_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void E9DD7F34D1BC3D33(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E9DD7F34D1BC3D33_OFFSET))(this, FCC90DA54CC7EB28, A5DADF6299B4DC7C);
	}

	::System::Void A3EF1C08475934E8(::System::Linq::Expressions::Interpreter::LabelScopeKind F001312809ED3B48)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Interpreter::LabelScopeKind))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A3EF1C08475934E8_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void A32BAB3A66AA7E68(::System::Linq::Expressions::BinaryExpression* FCC90DA54CC7EB28, ::System::Boolean F015A27F2E0C9782)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A32BAB3A66AA7E68_OFFSET))(this, FCC90DA54CC7EB28, F015A27F2E0C9782);
	}

	::System::Void FA4778BF426134B4(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FA4778BF426134B4_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A5836ABA3A74B86F(::System::Linq::Expressions::UnaryExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::UnaryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A5836ABA3A74B86F_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void ED00EF6064C2A339(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_ED00EF6064C2A339_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void FDD0E0D767D1DF5B(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FDD0E0D767D1DF5B_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void BD3C21AEFEA11B64(::System::Linq::Expressions::Interpreter::LabelScopeKind E5BF7136563FAB18)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Interpreter::LabelScopeKind))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BD3C21AEFEA11B64_OFFSET))(this, E5BF7136563FAB18);
	}

	::System::Void FD9337C32C217F0A(::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083, ::System::Boolean B28BF1298D0F4342)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FD9337C32C217F0A_OFFSET))(this, FCE701EDA934F910, EE5C8537E55DE083, B28BF1298D0F4342);
	}

	::System::Void EB475AE9569E39C3(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EB475AE9569E39C3_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::F15A3DCE29217296* E7580DF6106C981D(::System::Linq::Expressions::LabelTarget* B689296A1EA608B3)
	{
		return ((::F15A3DCE29217296*(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E7580DF6106C981D_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void E1911E3998FA0184(::System::Type* A305C6D1845B2700)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E1911E3998FA0184_OFFSET))(this, A305C6D1845B2700);
	}

	::System::Void FF9E465E110BFB1F(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FF9E465E110BFB1F_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void B1CFF90213A3D949_1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B1CFF90213A3D949_1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void E3E7A0F523A9B23D(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E3E7A0F523A9B23D_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A1609A7170AA7CA1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A1609A7170AA7CA1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void E1E091E11F3E6E9A(::System::Linq::Expressions::Expression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E1E091E11F3E6E9A_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void F0C984585C7CED40(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F0C984585C7CED40_OFFSET))(this, E9F4670E528A9D98);
	}

	::System::Void EA348FB5F09E9FCC(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EA348FB5F09E9FCC_OFFSET))(this, FCC90DA54CC7EB28);
	}

	static ::System::Type* F2D914669CB77635(::System::Reflection::MemberInfo* E5FB7B2459A7C620)
	{
		return ((::System::Type*(*)(::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F2D914669CB77635_OFFSET))(E5FB7B2459A7C620);
	}

	::System::Void AAB9CDA4947BFBC5(::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::MemberBinding*>* B7242121A7446A8B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::ObjectModel::ReadOnlyCollection_1<::System::Linq::Expressions::MemberBinding*>*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AAB9CDA4947BFBC5_OFFSET))(this, B7242121A7446A8B);
	}

	::F15A3DCE29217296* FFE070BB09738BF7(::System::Linq::Expressions::LabelTarget* B689296A1EA608B3)
	{
		return ((::F15A3DCE29217296*(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FFE070BB09738BF7_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void F690078E94B6CEB5(::System::Linq::Expressions::BinaryExpression* B689296A1EA608B3, ::System::Boolean F015A27F2E0C9782)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F690078E94B6CEB5_OFFSET))(this, B689296A1EA608B3, F015A27F2E0C9782);
	}

	::AADBF49748534C02* E10EED9DD68DCCC9(::System::Linq::Expressions::Expression* B689296A1EA608B3, ::System::Int32 A49D34EC4D431153)
	{
		return ((::AADBF49748534C02*(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Int32))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E10EED9DD68DCCC9_OFFSET))(this, B689296A1EA608B3, A49D34EC4D431153);
	}

	::System::Void A99F51AD3CDF6EE7(::System::Linq::Expressions::BinaryExpression* E127E220E7FA5ED0, ::System::Boolean F015A27F2E0C9782)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A99F51AD3CDF6EE7_OFFSET))(this, E127E220E7FA5ED0, F015A27F2E0C9782);
	}

	::System::Void FCB9F60B0F8E612B(::System::Linq::Expressions::SwitchExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::SwitchExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FCB9F60B0F8E612B_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void BFBD1F7D704E39CF(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BFBD1F7D704E39CF_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void B9EC013C47B1ADA1_1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B9EC013C47B1ADA1_1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::F15A3DCE29217296* BFF9E8A6D272BA3C(::System::Linq::Expressions::LabelTarget* B689296A1EA608B3)
	{
		return ((::F15A3DCE29217296*(*)(::PVOID, ::System::Linq::Expressions::LabelTarget*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BFF9E8A6D272BA3C_OFFSET))(this, B689296A1EA608B3);
	}

	::System::Void AB71732973BBA9B0(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AB71732973BBA9B0_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void A55777C0B3E7EBE8(::System::Linq::Expressions::Expression* F4191CE07968336A, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Boolean AA44662207B1C58B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*, ::System::Reflection::MemberInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A55777C0B3E7EBE8_OFFSET))(this, F4191CE07968336A, E5FB7B2459A7C620, AA44662207B1C58B);
	}

	::System::Void FA2B5DB77F2963A2(::System::Linq::Expressions::BinaryExpression* FCC90DA54CC7EB28, ::System::Boolean F015A27F2E0C9782)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_FA2B5DB77F2963A2_OFFSET))(this, FCC90DA54CC7EB28, F015A27F2E0C9782);
	}

	::System::Void BA95367E05849333(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BA95367E05849333_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::F0C8BF79E83793D8* AEACE931006AFA23(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98)
	{
		return ((::F0C8BF79E83793D8*(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_AEACE931006AFA23_OFFSET))(this, E9F4670E528A9D98);
	}

	::System::Void A4C44824D8561A45(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_A4C44824D8561A45_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::A0598345991BE617* EFA22967E3A487AB()
	{
		return ((::A0598345991BE617*(*)(::PVOID))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_EFA22967E3A487AB_OFFSET))(this);
	}

	::System::Void B26DAFD472BD52E4(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B26DAFD472BD52E4_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void E41E7C78BCBF56CA(::System::Linq::Expressions::ParameterExpression* E9F4670E528A9D98, ::System::Boolean B693A77777D2FC23)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ParameterExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E41E7C78BCBF56CA_OFFSET))(this, E9F4670E528A9D98, B693A77777D2FC23);
	}

	::System::Void E7A4C62A5EAF7B11(::System::Linq::Expressions::ExpressionType B2C1CB067C3F034C, ::System::Linq::Expressions::Expression* FCE701EDA934F910, ::System::Linq::Expressions::Expression* EE5C8537E55DE083)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E7A4C62A5EAF7B11_OFFSET))(this, B2C1CB067C3F034C, FCE701EDA934F910, EE5C8537E55DE083);
	}

	::System::Void B3A683B1ACCD265D(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B3A683B1ACCD265D_OFFSET))(this, FCC90DA54CC7EB28);
	}

	static ::System::Boolean ED5515CB345B68D1(::System::Linq::Expressions::Expression* B689296A1EA608B3)
	{
		return ((::System::Boolean(*)(::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_ED5515CB345B68D1_OFFSET))(B689296A1EA608B3);
	}

	::System::Void B9C7D3E4A67107B6_1(::System::Linq::Expressions::Expression* FCC90DA54CC7EB28)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::Expression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_B9C7D3E4A67107B6_1_OFFSET))(this, FCC90DA54CC7EB28);
	}

	::System::Void F8AB67E753B26181(::System::Linq::Expressions::UnaryExpression* B689296A1EA608B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::UnaryExpression*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F8AB67E753B26181_OFFSET))(this, B689296A1EA608B3);
	}

	::A41E02538FDB1F6A* E0C903D1BBCA3625(::System::String* FB1B14F5518123C9)
	{
		return ((::A41E02538FDB1F6A*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_E0C903D1BBCA3625_OFFSET))(this, FB1B14F5518123C9);
	}

	::System::Boolean F3B97AA5BD5B2E4B(::System::Type* F001312809ED3B48)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_F3B97AA5BD5B2E4B_OFFSET))(this, F001312809ED3B48);
	}

	::System::Void BC94A2C7872F7CF5(::System::Linq::Expressions::BinaryExpression* B689296A1EA608B3, ::System::Boolean A5DADF6299B4DC7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Linq::Expressions::BinaryExpression*, ::System::Boolean))((::PBYTE)hIl2Cpp + E93CC154F71ADA44_BC94A2C7872F7CF5_OFFSET))(this, B689296A1EA608B3, A5DADF6299B4DC7C);
	}
};
