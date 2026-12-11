#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

class AkAudioFormat;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net::Http { class HttpClient; }
namespace System::Net::Http { class HttpMethod; }
namespace System::Threading { class CancellationTokenSource; }
namespace System::Threading::Tasks { class Task; }
namespace UnityEngine { class GameObject; }

#define F603BF050932A9B4_A32DEBF39D16D410_OFFSET UNITYSDK_OFFSET(0xB8444B0)
#define F603BF050932A9B4_A789C4F7D2C7C5EC_OFFSET UNITYSDK_OFFSET(0xB844110)
#define F603BF050932A9B4_A848CD54157CF55F_OFFSET UNITYSDK_OFFSET(0xB8457A0)
#define F603BF050932A9B4_AA15A20C898EACC9_OFFSET UNITYSDK_OFFSET(0xB845040)
#define F603BF050932A9B4_AD18F6FF59966077_OFFSET UNITYSDK_OFFSET(0xB845530)
#define F603BF050932A9B4_B00BADDD682F7CE1_OFFSET UNITYSDK_OFFSET(0xB845DF0)
#define F603BF050932A9B4_B07347236BA45082_OFFSET UNITYSDK_OFFSET(0xB845300)
#define F603BF050932A9B4_B0D8476DCCFB7F6C_OFFSET UNITYSDK_OFFSET(0xB8442C0)
#define F603BF050932A9B4_B1887382402EEC18_OFFSET UNITYSDK_OFFSET(0xB8446B0)
#define F603BF050932A9B4_B408D57E46652396_OFFSET UNITYSDK_OFFSET(0xB844A50)
#define F603BF050932A9B4_B931488F26A43387_OFFSET UNITYSDK_OFFSET(0xB843580)
#define F603BF050932A9B4_B94793F9F3D29679_OFFSET UNITYSDK_OFFSET(0xB844E90)
#define F603BF050932A9B4_BD5C301FD5921A1E_OFFSET UNITYSDK_OFFSET(0xB8435D0)
#define F603BF050932A9B4_BF83990259020875_OFFSET UNITYSDK_OFFSET(0xB845880)
#define F603BF050932A9B4_BFDD3121B82870E8_OFFSET UNITYSDK_OFFSET(0xB843E10)
#define F603BF050932A9B4_E80CECFFEFE3AED6_OFFSET UNITYSDK_OFFSET(0xB843890)
#define F603BF050932A9B4_EEB27CF86BCBFAAB_OFFSET UNITYSDK_OFFSET(0xB8459C0)
#define F603BF050932A9B4_F612D302DDFC15E6_OFFSET UNITYSDK_OFFSET(0xB844CC0)
#define F603BF050932A9B4_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xB843C40)
#define F603BF050932A9B4_F872DD58479C3629_OFFSET UNITYSDK_OFFSET(0xB845C20)
#define F603BF050932A9B4_FE70B19D96FDD098_OFFSET UNITYSDK_OFFSET(0xB843A80)
#define F603BF050932A9B4_FFB86C725ABFD310_OFFSET UNITYSDK_OFFSET(0xB8447D0)
#define F603BF050932A9B4__CCTOR_OFFSET UNITYSDK_OFFSET(0xB844BF0)

inline static constexpr unsigned int F603BF050932A9B4_TypeDefinitionIndex = 9090;

class F603BF050932A9B4 : public ::System::Object
{
public:
	static ::System::Object** StaticGet_EEC561FE828A6642()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0xCA80, 2);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_E78C2F4579123128()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0xCA88, 2);
	}
	static ::System::Threading::CancellationTokenSource** StaticGet_F649084ACF1050A8()
	{
		return (::System::Threading::CancellationTokenSource**)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0xCA90, 2);
	}
	static ::System::Net::Http::HttpClient** StaticGet_AA5C291A31F191D9()
	{
		return (::System::Net::Http::HttpClient**)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0xCA98, 2);
	}
	static ::System::Int32* StaticGet_F495CB1EF8321940()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8048, 1);
	}
	static ::System::Int32* StaticGet_E7F27806DD473546()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x804C, 1);
	}
	static ::System::Boolean* StaticGet_F97D7F15096484C7()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8050, 1);
	}
	static ::System::Boolean* StaticGet_F35E240A2E86928D()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8051, 1);
	}
	static ::System::Boolean* StaticGet_B1556B154CC81205()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8052, 1);
	}
	static ::System::Int32* StaticGet_EC94D834EECBE311()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8054, 1);
	}
	static ::System::Int32* StaticGet_B1A93E4AC9C225F1()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8058, 1);
	}
	static ::System::Int32* StaticGet_BEC5C87EC11F7E48()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x805C, 1);
	}
	static ::System::Int32* StaticGet_B9BA3C8F9240C08B()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8060, 1);
	}
	static ::System::Int32* StaticGet_A22090CCA97BBB22()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8064, 1);
	}
	static ::System::UInt32* StaticGet_B3154055E731DA64()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(F603BF050932A9B4_TypeDefinitionIndex)->GetStaticField(0x8068, 1);
	}
	// static const ::System::Int32 ECA96A1769821EB3 = 0xA; // 0x0
	// static const ::System::Int32 AA4631A865F2E039 = 0x5DC0; // 0x0
	// static const ::System::Int32 F2D1D4F0E9262EBA = 0x400; // 0x0
	// static const ::System::Int32 FFB596CF56F9D0D1 = 0x2C; // 0x0
	// static const ::System::Int32 EEDE2772940B58FE = 0x5DC; // 0x0
	// static const ::System::Int32 ABE280FCF2D09552 = 0x28; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F603BF050932A9B4__CCTOR_OFFSET))();
	}

	static ::System::Boolean B931488F26A43387()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + F603BF050932A9B4_B931488F26A43387_OFFSET))();
	}

	static ::System::Boolean BD5C301FD5921A1E(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32& A0B7F3F5CCCFE5F5, ::System::Int32& A44B42AE7BA30A7B, ::System::Int32& BE592FF6D2923EF8, ::System::Int32& F043886920DFB0F2)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::Int32&, ::System::Int32&, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + F603BF050932A9B4_BD5C301FD5921A1E_OFFSET))(AB86B43DFE29D347, A0B7F3F5CCCFE5F5, A44B42AE7BA30A7B, BE592FF6D2923EF8, F043886920DFB0F2);
	}

	static ::System::Void E80CECFFEFE3AED6(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_E80CECFFEFE3AED6_OFFSET))(F587995595C81441, ACD87A545B888497);
	}

	static ::System::Threading::Tasks::Task* FE70B19D96FDD098(::System::Net::Http::HttpMethod* E9D95F37F8454EEA, ::System::String* F5A00129B31EBC0C, ::System::String* EA852BADAC854EE5, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Threading::CancellationToken A17F5E05149F89A8)
	{
		return ((::System::Threading::Tasks::Task*(*)(::System::Net::Http::HttpMethod*, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F603BF050932A9B4_FE70B19D96FDD098_OFFSET))(E9D95F37F8454EEA, F5A00129B31EBC0C, EA852BADAC854EE5, F08A4B5855D50CFE, A17F5E05149F89A8);
	}

	static ::System::Void F86C5D467503C278(::System::Int32 A0B7F3F5CCCFE5F5, ::System::Boolean FAF5F02FA2C58A11)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F603BF050932A9B4_F86C5D467503C278_OFFSET))(A0B7F3F5CCCFE5F5, FAF5F02FA2C58A11);
	}

	static ::System::Int32 BFDD3121B82870E8(::Il2CppArray<::System::Single>* BBF0633549F8E249, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Int32(*)(::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + F603BF050932A9B4_BFDD3121B82870E8_OFFSET))(BBF0633549F8E249, A8641AFB2F850245);
	}

	static ::System::Threading::Tasks::Task* A789C4F7D2C7C5EC(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* BCFD86DA2CE241A5, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE, ::System::Threading::CancellationToken A17F5E05149F89A8)
	{
		return ((::System::Threading::Tasks::Task*(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F603BF050932A9B4_A789C4F7D2C7C5EC_OFFSET))(F587995595C81441, ACD87A545B888497, BCFD86DA2CE241A5, F08A4B5855D50CFE, A17F5E05149F89A8);
	}

	static ::System::String* B0D8476DCCFB7F6C(::System::String* A218E90267692F4A, ::System::String* AFE21B5EA2CE9E97)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B0D8476DCCFB7F6C_OFFSET))(A218E90267692F4A, AFE21B5EA2CE9E97);
	}

	static ::System::Threading::Tasks::Task* A32DEBF39D16D410(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* A2844BA7B3ADC246, ::System::String* A73E239376206370, ::System::String* F4AD08F3F6A9072C, ::System::String* F9DAB51AE32A9948, ::System::Threading::CancellationToken A17F5E05149F89A8)
	{
		return ((::System::Threading::Tasks::Task*(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F603BF050932A9B4_A32DEBF39D16D410_OFFSET))(F587995595C81441, ACD87A545B888497, A2844BA7B3ADC246, A73E239376206370, F4AD08F3F6A9072C, F9DAB51AE32A9948, A17F5E05149F89A8);
	}

	static ::System::Void B1887382402EEC18(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::Int32 A0B7F3F5CCCFE5F5, ::System::Boolean FAF5F02FA2C58A11)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B1887382402EEC18_OFFSET))(F587995595C81441, ACD87A545B888497, A0B7F3F5CCCFE5F5, FAF5F02FA2C58A11);
	}

	static ::System::Void B408D57E46652396(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* BCFD86DA2CE241A5, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B408D57E46652396_OFFSET))(F587995595C81441, ACD87A545B888497, BCFD86DA2CE241A5, F08A4B5855D50CFE);
	}

	static ::System::Void F612D302DDFC15E6(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A3F11AF20836BE20, ::Il2CppArray<::System::Single>* BBF0633549F8E249, ::System::Int32 F14A287CC33C9224)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + F603BF050932A9B4_F612D302DDFC15E6_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A3F11AF20836BE20, BBF0633549F8E249, F14A287CC33C9224);
	}

	static ::System::Void B94793F9F3D29679(::Il2CppArray<::System::Byte>* F51ABC2C2354E870, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B94793F9F3D29679_OFFSET))(F51ABC2C2354E870, A9B543FB0CE9D405, A766843D968F3F74);
	}

	static ::System::Void FFB86C725ABFD310()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F603BF050932A9B4_FFB86C725ABFD310_OFFSET))();
	}

	static ::System::Boolean B07347236BA45082(::System::UInt32 E5EBB12700391E00, ::System::UInt32 EB0C25D2BE3D239B, ::Il2CppArray<::System::Single>* E30AB60985C503C1)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B07347236BA45082_OFFSET))(E5EBB12700391E00, EB0C25D2BE3D239B, E30AB60985C503C1);
	}

	static ::System::Void AD18F6FF59966077(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* E652AAFBC3659C03, ::System::String* EA852BADAC854EE5, ::System::Int32 A0B7F3F5CCCFE5F5, ::System::Boolean FAF5F02FA2C58A11, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_AD18F6FF59966077_OFFSET))(F587995595C81441, ACD87A545B888497, E652AAFBC3659C03, EA852BADAC854EE5, A0B7F3F5CCCFE5F5, FAF5F02FA2C58A11, F08A4B5855D50CFE);
	}

	static ::System::Void A848CD54157CF55F()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F603BF050932A9B4_A848CD54157CF55F_OFFSET))();
	}

	static ::System::String* BF83990259020875(::System::String* F26414C46C419C55)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_BF83990259020875_OFFSET))(F26414C46C419C55);
	}

	static ::System::Void AA15A20C898EACC9(::Il2CppArray<::System::Single>* E30AB60985C503C1, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::Il2CppArray<::System::Single>*, ::System::Int32))((::PBYTE)hIl2Cpp + F603BF050932A9B4_AA15A20C898EACC9_OFFSET))(E30AB60985C503C1, A8641AFB2F850245);
	}

	static ::System::Void EEB27CF86BCBFAAB(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* E652AAFBC3659C03, ::System::Int32 A0B7F3F5CCCFE5F5, ::System::Boolean FAF5F02FA2C58A11, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_EEB27CF86BCBFAAB_OFFSET))(F587995595C81441, ACD87A545B888497, E652AAFBC3659C03, A0B7F3F5CCCFE5F5, FAF5F02FA2C58A11, F08A4B5855D50CFE);
	}

	static ::System::Void F872DD58479C3629(::System::UInt32 F587995595C81441, ::UnityEngine::GameObject* ACD87A545B888497, ::System::String* A2844BA7B3ADC246, ::System::String* A73E239376206370, ::System::String* F4AD08F3F6A9072C, ::System::String* F9DAB51AE32A9948)
	{
		return ((::System::Void(*)(::System::UInt32, ::UnityEngine::GameObject*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_F872DD58479C3629_OFFSET))(F587995595C81441, ACD87A545B888497, A2844BA7B3ADC246, A73E239376206370, F4AD08F3F6A9072C, F9DAB51AE32A9948);
	}

	static ::System::Void B00BADDD682F7CE1(::System::UInt32 E5EBB12700391E00, ::AkAudioFormat* FE25F91B8C8E97FF)
	{
		return ((::System::Void(*)(::System::UInt32, ::AkAudioFormat*))((::PBYTE)hIl2Cpp + F603BF050932A9B4_B00BADDD682F7CE1_OFFSET))(E5EBB12700391E00, FE25F91B8C8E97FF);
	}
};
